#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442fba50_32 s_1400016d0_33
#define s_1442fba50_39 s_14008e810_0
#define s_1442fba50_1 s_14002dec0_36
#define s_1442fba50_36 s_141ae9bb0_34
#define s_1442fba50_40 s_1402d7080_32
#define s_1442fba50_41 s_140002320_36

struct s_1442fba50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_33) == 32, "");
struct s_1442fba50_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_34) == 40, "");
struct s_1442fba50_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_35) == 48, "");
struct s_1442fba50_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_37) == 40, "");
struct s_1442fba50_38 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_38) == 48, "");
struct s_1442fba50_42 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint8_t _pad_0x40[1188];
            uint32_t f0x4e4_32;
            uint8_t _pad_0x4e8[88];
            uint64_t f0x540_64;
            uint32_t f0x548_32;
            uint8_t _pad_0x54c[6];
            uint8_t f0x552_8;
            uint8_t _pad_0x553[605];
            uint64_t f0x7b0_64;
            uint8_t _pad_0x7b8[224];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
            uint8_t _pad_0x8f0[540];
            uint32_t f0xb0c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1348];
            uint32_t f0x544_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442fba50_42) == 2832, "");

struct s_14002dec0_36;

uint64_t class_1465d4ee0__vf1(uint64_t a1, struct s_1442fba50_1 *a2);

#ifdef __cplusplus
}
#endif
