#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432e88f0_2 s_140004ce0_1
#define s_1432e8b90_2 s_1432e88f0_32
#define s_1432e8b90_32 s_1432e88f0_33
#define s_1432e88f0_34 s_1400095e0_32
#define s_1432e88f0_35 s_140003fc0_0
#define s_1432e88f0_36 s_140004ce0_1
#define s_1432e8b90_0 s_140004ce0_1
#define s_1432e8b90_33 s_140049890_33
#define s_1432e8b90_34 s_1404a1f50_33
#define s_1432e8b90_35 s_1400095e0_32
#define s_1432e8b90_36 s_1400095e0_32
#define s_1432e8b90_37 s_140072420_39
#define s_1432e8b90_38 s_1400095e0_32

struct s_1432e88f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e88f0_32) == 36, "");
struct s_1432e88f0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[216];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432e88f0_33) == 233, "");

struct s_140004ce0_1;
struct s_140004ce0_1;
struct s_1432e88f0_32;

void sub_1432e88f0(uint32_t a1, void *a2, struct s_1432e88f0_2 *a3, struct s_1432e8b90_0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10);
int8_t sub_1432e8b90(struct s_1432e8b90_0 *a1, uint8_t a2, struct s_1432e8b90_2 *a3);

#ifdef __cplusplus
}
#endif
