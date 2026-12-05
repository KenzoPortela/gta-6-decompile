#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487a160_32 s_1404eb0f0_0
#define s_14487a160_33 s_140014c20_0

struct s_14487a160_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487a160_0) == 16, "");

struct s_14487a160_0;

uint64_t sub_14487a160(struct s_14487a160_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
