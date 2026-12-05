#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c22e60_33 s_144c11d80_32
#define s_144c22e60_35 s_144c11d80_32

struct s_144c22e60_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c22e60_32) == 16, "");
struct s_144c22e60_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c22e60_34) == 16, "");

extern uint64_t g_14aae38f8;

void sub_144c22e50(void);
void sub_144c22e60(void);

#ifdef __cplusplus
}
#endif
