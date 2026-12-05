#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145945560_1 s_140014c20_0
#define s_145945560_32 s_14003d350_38
#define s_145945560_33 s_1400044d0_32

struct s_145945560_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint16_t f0x50_16;
            uint8_t _pad_0x52[6];
            uint64_t f0x58_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145945560_0) == 96, "");

struct s_145945560_0;
struct s_140014c20_0;

uint64_t sub_145945560(struct s_145945560_0 *a1, struct s_145945560_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint8_t a10, uint8_t a11, uint8_t a12);

#ifdef __cplusplus
}
#endif
