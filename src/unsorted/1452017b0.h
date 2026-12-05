#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452017b0_0 s_140349380_0
#define s_1452017b0_1 s_1420721a0_1
#define s_1452017b0_32 s_142460100_0
#define s_1452017b0_34 s_140003c30_33

struct s_1452017b0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[196];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[28212];
    uint32_t f0x6f0c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452017b0_33) == 28432, "");
struct s_1452017b0_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452017b0_35) == 20, "");

struct s_140349380_0;
struct s_1420721a0_1;

int32_t sub_1452017b0(struct s_1452017b0_0 *a1, struct s_1452017b0_1 *a2);

#ifdef __cplusplus
}
#endif
