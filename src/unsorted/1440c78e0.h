#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440c78e0_32 s_140001440_34
#define s_1440c78e0_33 s_1410fa3c0_36
#define s_1440c78e0_34 s_140001440_34
#define s_1440c78e0_35 s_1410fa3c0_36
#define s_1440c78e0_36 s_140001440_34
#define s_1440c78e0_37 s_1410fa3c0_36
#define s_1440c78e0_38 s_140001440_34
#define s_1440c78e0_39 s_1410fa3c0_36
#define s_1440c78e0_40 s_140001440_34
#define s_1440c78e0_41 s_1410fa3c0_36

struct s_1440c78e0_0 {
    uint8_t _pad_0x0[4092];
    uint32_t f0xffc_32;
    uint32_t f0x1000_32;
    uint32_t f0x1004_32;
    uint32_t f0x1008_32;
    uint32_t f0x100c_32;
    uint8_t _pad_0x1010[8];
    uint32_t f0x1018_32;
    uint32_t f0x101c_32;
    uint32_t f0x1020_32;
    uint32_t f0x1024_32;
    uint32_t f0x1028_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440c78e0_0) == 4140, "");

struct s_1440c78e0_0;

void sub_1440c78e0(struct s_1440c78e0_0 *a1);

#ifdef __cplusplus
}
#endif
