/*
 * Araxia RPC dispatch — core hooks custom opcodes; modules register handlers.
 * Protocol v1 (little-endian): uint16 version, uint32 requestId,
 * uint16 methodLen + method, uint16 payloadLen + payload.
 */

#ifndef AZEROTHCORE_ARAXIA_RPC_DISPATCH_H
#define AZEROTHCORE_ARAXIA_RPC_DISPATCH_H

#include "Define.h"

class WorldSession;
class WorldPacket;

using AraxiaRpcHandlerFn = void(*)(WorldSession* session, WorldPacket& packet);

void AraxiaRpc_SetHandler(AraxiaRpcHandlerFn handler);
AraxiaRpcHandlerFn AraxiaRpc_GetHandler();

#endif
