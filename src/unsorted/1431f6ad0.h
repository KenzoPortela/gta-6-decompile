#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431f6bc0_0 s_1402bbcf0_0
#define s_1431f6b60_33 s_140001440_32

struct s_1431f6af0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f6af0_0) == 16, "");
struct s_1431f6af0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f6af0_32) == 24, "");
struct s_1431f6b60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f6b60_0) == 32, "");
struct s_1431f6b60_32 {
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431f6b60_32) == 8, "");

struct s_1431f6af0_0;
struct s_1431f6b60_0;
struct s_1402bbcf0_0;

void sub_1431f6ad0(struct s_1431f6b60_0 *a1, uint32_t a2);
uint64_t sub_1431f6af0(struct s_1431f6af0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4);
void sub_1431f6b60(struct s_1431f6b60_0 *a1, uint32_t a2);
void sub_1431f6bc0(struct s_1431f6bc0_0 *a1);

#ifdef __cplusplus
}
#endif
