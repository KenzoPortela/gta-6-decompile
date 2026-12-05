#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513fe10_1 s_140037790_32
#define s_14513ff10_0 s_140088f00_0

struct s_14513fe10_0 {
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
            uint64_t f0x8_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad1_0x4[11];
            uint8_t f0xf_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513fe10_0) == 16, "");

struct s_14513fe10_0;
struct s_140037790_32;
struct s_140088f00_0;

struct s_14513fe10_0 *sub_14513fe10(struct s_14513fe10_0 *a1, struct s_14513fe10_1 *a2, uint8_t a3, uint8_t a4);
int32_t sub_14513ff10(struct s_14513ff10_0 *a1);

#ifdef __cplusplus
}
#endif
