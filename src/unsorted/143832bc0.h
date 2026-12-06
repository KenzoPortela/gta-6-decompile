#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143832bc0_32 s_1400016d0_33
#define s_143832ca0_0 s_1400016d0_33
#define s_143832ca0_1 s_1400016d0_33
#define s_143832ec0_0 s_1400016d0_33
#define s_143832ec0_1 s_1400016d0_33
#define s_143832bc0_16 s_14002eb40_36
#define s_143832c60_32 s_143832c60_16
#define s_143832c60_33 s_143832c60_16
#define s_143832ca0_32 s_1400778c0_32
#define s_143832ca0_34 s_140001440_32
#define s_143832ca0_35 s_140003340_34
#define s_143832ca0_36 s_140003340_34
#define s_143832ca0_37 s_14002eb40_36
#define s_143832ca0_38 s_140066da0_32
#define s_143832ec0_32 s_14002eb40_36
#define s_143832ec0_34 s_143119280_36
#define s_140830a10_0 s_1400016d0_33
#define s_14105dc80_0 s_1400016d0_33

struct s_143832bc0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143832bc0_33) == 48, "");
struct s_143832c60_16 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[56];
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[44];
            uint32_t f0x9c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143832c60_16) == 160, "");
struct s_143832ca0_33 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[151];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143832ca0_33) == 200, "");
#define s_143832ec0_33 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14002eb40_36;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

struct s_143832bc0_16 *sub_143832bc0(struct s_140830a10_0 *a1);
void sub_143832c60(struct s_14105dc80_0 *a1);
int8_t sub_143832ca0(struct s_143832ca0_0 *a1, struct s_143832ca0_1 *a2);
int32_t sub_143832ec0(struct s_143832ec0_0 *a1, struct s_143832ec0_1 *a2);

#ifdef __cplusplus
}
#endif
