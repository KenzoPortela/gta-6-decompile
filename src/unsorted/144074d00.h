#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144074d00_32 s_140006410_0

struct s_144074d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[1152];
            uint32_t f0x490_32;
            uint8_t _pad_0x494[4];
            uint8_t f0x498_8;
            uint8_t f0x499_8;
            uint8_t _pad_0x49a[2];
            uint32_t f0x49c_32;
            uint8_t _pad_0x4a0[136];
            uint32_t f0x528_32;
            uint32_t f0x52c_32;
            uint8_t _pad_0x530[3];
            uint8_t f0x533_8;
            uint8_t _pad_0x534[2];
            uint8_t f0x536_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1176];
            uint32_t f0x498_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1176];
            uint64_t f0x498_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144074d00_0) == 1335, "");

struct class_1465a06b0;

int32_t sub_144074d00(struct class_1465a06b0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
