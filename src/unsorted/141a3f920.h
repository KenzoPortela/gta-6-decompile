#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3f950_37 s_14002cb00_35
#define s_141a3f950_33 s_140034e90_1
#define s_141a3f950_34 s_140075a70_38
#define s_141a3f950_1 s_140006c10_32
#define s_141a3f950_35 s_1400076c0_35

struct s_141a3f950_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3f950_0) == 48, "");
struct s_141a3f950_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[12];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3f950_32) == 168, "");
#define s_141a3f950_36 class_146699e40

struct s_141a3f950_0;
struct s_140006c10_32;

extern uint64_t g_147c340f0;
extern uint32_t g_147c34120;

void sub_141a3f920(void *a1, struct s_141a3f950_1 *a2);
void sub_141a3f950(struct s_141a3f950_0 *a1, struct s_141a3f950_1 *a2);

#ifdef __cplusplus
}
#endif
