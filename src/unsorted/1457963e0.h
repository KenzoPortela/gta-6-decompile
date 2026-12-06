#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457963e0_1 s_1400016d0_33
#define s_1457963e0_32 s_14003d350_38
#define s_1457963e0_34 s_1400019e0_34
#define s_1457963e0_35 s_140003c30_33
#define s_1457963e0_36 s_140014250_35
#define s_1457963e0_37 s_1402340c0_33

struct s_1457963e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[184];
            uint32_t f0xd0_32;
            uint8_t _pad_0xd4[148];
            uint64_t f0x168_64;
            uint8_t _pad_0x170[464];
            uint32_t f0x340_32;
            uint8_t _pad_0x344[372];
            uint32_t f0x4b8_32;
            uint8_t _pad_0x4bc[784];
            uint32_t f0x7cc_32;
            uint8_t _pad_0x7d0[32];
            uint64_t f0x7f0_64;
            uint8_t f0x7f8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1211];
            uint32_t f0x4bb_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457963e0_0) == 2041, "");
#define s_1457963e0_33 class_1463ca1c0

struct class_1463ba0c0;
struct s_1400016d0_33;

int32_t sub_1457963e0(struct class_1463ba0c0 *a1, struct s_1457963e0_1 *a2);

#ifdef __cplusplus
}
#endif
