#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142bab3a0_33 s_140218410_32
#define s_142bab3a0_34 s_140051bc0_1
#define s_142bab3a0_35 s_140051bc0_1
#define s_142bab3a0_36 s_140051bc0_1
#define s_142bab3a0_37 s_14019cdd0_37
#define s_142bab3a0_38 s_1404b09f0_33
#define s_142bab3a0_39 s_1400f9670_36

struct s_142bab3a0_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bab3a0_3) == 17, "");
struct s_142bab3a0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bab3a0_32) == 44, "");

struct class_14633bb20;
struct s_142bab3a0_3;

int8_t sub_142baba30(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
