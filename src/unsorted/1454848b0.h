#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454848b0_0 s_141fd70e0_0
#define s_145484980_0 s_141fd70e0_0
#define s_1454848b0_32 s_144ff6d50_0
#define s_1454848b0_33 s_144ff6d50_1

struct s_145484980_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[88];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[164];
    uint64_t f0x108_64;
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145484980_32) == 280, "");

struct s_141fd70e0_0;
struct s_141fd70e0_0;

extern uint32_t g_147c32488;
extern uint32_t g_147c32494;
extern uint8_t g_147c32498;

void sub_1454848b0(struct s_1454848b0_0 *a1);
int32_t sub_145484980(struct s_145484980_0 *a1);

#ifdef __cplusplus
}
#endif
