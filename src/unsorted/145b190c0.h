#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b190c0_16 s_1400e8c30_0
#define s_145b190c0_32 s_1400e8c30_0

struct s_145b19110_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[16];
            uint64_t f0x24_64;
            uint8_t _pad_0x2c[3];
            uint64_t f0x2f_64;
            uint8_t _pad_0x37[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b19110_0) == 60, "");

struct s_145b19110_0;

extern uint64_t g_147c18328;

void sub_145b190c0(void);
struct s_145b19110_0 *sub_145b19110(struct s_145b19110_0 *a1);

#ifdef __cplusplus
}
#endif
