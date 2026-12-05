#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141af4580_32 s_140073030_34
#define s_141af4580_33 s_14006bd80_33
#define s_141af4630_1 s_141081350_39

struct s_141af4580_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af4580_2) == 24, "");
struct s_141af4630_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint8_t _pad_0x10[14];
            uint64_t f0x1e_64;
            uint8_t f0x26_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t f0x25_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af4630_0) == 39, "");

struct s_141af4580_2;
struct s_141af4630_0;
struct s_141081350_39;

int32_t sub_141af4580(void *a1, int32_t a2, struct s_141af4580_2 *a3, uint8_t a4, uint32_t a5, uint32_t a6);
int8_t sub_141af4630(struct s_141af4630_0 *a1, struct s_141af4630_1 *a2, uint8_t a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
