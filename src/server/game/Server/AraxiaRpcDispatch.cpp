/*
 * Araxia RPC dispatch — see AraxiaRpcDispatch.h
 */

#include "AraxiaRpcDispatch.h"
#include "Log.h"
#include "WorldPacket.h"
#include "WorldSession.h"

namespace
{
    AraxiaRpcHandlerFn s_handler = nullptr;
}

void AraxiaRpc_SetHandler(AraxiaRpcHandlerFn handler)
{
    s_handler = handler;
}

AraxiaRpcHandlerFn AraxiaRpc_GetHandler()
{
    return s_handler;
}

void WorldSession::HandleAraxiaRpcOpcode(WorldPacket& recvData)
{
    if (AraxiaRpcHandlerFn handler = AraxiaRpc_GetHandler())
    {
        handler(this, recvData);
        return;
    }

    LOG_DEBUG("network", "CMSG_ARAXIA_RPC received but no module handler registered (account {})", GetAccountId());
}
