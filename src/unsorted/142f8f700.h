#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f8f700_34 s_1400016d0_33
#define s_142f8f700_35 s_14051c120_33
#define s_142f8f700_37 s_14078d560_39

struct s_142f8f700_32 {
    uint8_t _pad_0x0[333];
    uint8_t f0x14d_8;
    uint8_t _pad_0x14e[178];
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f8f700_32) == 520, "");
struct s_142f8f700_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint8_t f0x28_8;
            uint8_t _pad_0x29[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f8f700_33) == 48, "");
struct s_142f8f700_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f8f700_36) == 1096, "");

struct class_1463b4f30;


#ifdef __cplusplus
}
#endif
