#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417865c0_0 s_140b4b2c0_1
#define s_1417865c0_33 s_14000b5b0_33
#define s_1417865c0_35 s_140c395f0_35

struct s_1417865c0_32 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
    uint8_t _pad_0x1e[2];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417865c0_32) == 40, "");
struct s_1417865c0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417865c0_34) == 1096, "");

struct s_140b4b2c0_1;

int32_t sub_1417865c0(struct s_1417865c0_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
