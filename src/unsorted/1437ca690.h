#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437ca690_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[328];
    uint8_t f0x220_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437ca690_0) == 545, "");
struct s_1437cb6c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[200];
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437cb6c0_0) == 216, "");
#define s_1437ca690_32 class_146628a10

struct s_1437ca690_0;
struct s_1437cb6c0_0;

void sub_1437ca690(struct s_1437ca690_0 *a1);
void sub_1437ca9b0(void *a1);
void sub_1437caa50(void *a1);
void sub_1437caaf0(void *a1);
void sub_1437cab90(void *a1);
void sub_1437cac30(void *a1);
void sub_1437cacd0(void *a1);
void sub_1437cad70(void *a1);
void sub_1437cae10(void *a1);
void sub_1437caeb0(void *a1);
void sub_1437caf50(void *a1);
void sub_1437caff0(void *a1);
void sub_1437cb090(void *a1);
void sub_1437cb130(void *a1);
void sub_1437cb1d0(void *a1);
void sub_1437cb270(void *a1);
void sub_1437cb310(void *a1);
void sub_1437cb3b0(void *a1);
void sub_1437cb450(void *a1);
void sub_1437cb4f0(void *a1);
void sub_1437cb590(void);
void sub_1437cb6c0(struct s_1437cb6c0_0 *a1);

#ifdef __cplusplus
}
#endif
