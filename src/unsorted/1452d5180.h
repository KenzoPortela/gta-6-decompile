#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d5210_2 s_14018e5b0_0
#define s_1452d5180_3 s_1452b2ef0_3
#define s_1452d5180_2 s_14003d350_33
#define s_1452d5210_32 s_140001550_32
#define s_1452d5210_33 s_140003a10_33
#define s_1452d5210_34 s_14006e6b0_32
#define s_1452d5210_35 s_140003a10_33
#define s_1404a7310_0 s_14018e5b0_0

struct s_1452d5210_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[96];
            uint32_t f0x70_32;
            uint8_t _pad_0x74[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d5210_0) == 120, "");

struct s_14018e5b0_0;
struct s_14003d350_33;
struct s_1452b2ef0_3;
struct s_1452d5210_0;
struct s_14018e5b0_0;

void sub_1452d5180(struct s_1404a7310_0 *a1, uint64_t a2, struct s_1452d5180_2 *a3, struct s_1452d5180_3 *a4, uint64_t a5);
int32_t sub_1452d5210(struct s_1452d5210_0 *a1, uint64_t a2, struct s_1452d5210_2 *a3);

#ifdef __cplusplus
}
#endif
