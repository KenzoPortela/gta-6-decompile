#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14157bdc0_0 s_14157bc00_0
#define s_14157bc00_32 s_140253370_40
#define s_14157bdc0_32 s_14157bc00_32

struct s_14157bc00_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[3];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157bc00_0) == 76, "");

struct s_14157bc00_0;
struct s_14157bc00_0;

extern uint64_t g_14999aaf0;
extern uint8_t g_14999aaf8[];

int32_t sub_14157bc00(struct s_14157bc00_0 *a1);
void *sub_14157bd60(uint32_t a1);
int32_t sub_14157bdc0(struct s_14157bdc0_0 *a1);

#ifdef __cplusplus
}
#endif
