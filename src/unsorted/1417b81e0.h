#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417b81f0_34 s_1401da720_35
#define s_1417b81f0_35 s_140003a10_33

struct s_1417b81f0_0 {
    uint8_t _pad_0x0[31712];
    uint64_t f0x7be0_64;
    uint32_t f0x7be8_32;
    uint8_t _pad_0x7bec[4];
    uint32_t f0x7bf0_32;
    uint8_t _pad_0x7bf4[3];
    uint8_t f0x7bf7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b81f0_0) == 31736, "");
struct s_1417b81f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b81f0_32) == 24, "");
struct s_1417b81f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b81f0_33) == 24, "");

struct s_1417b81f0_0;

void sub_1417b81e0(uint64_t a1);
void sub_1417b81f0(struct s_1417b81f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
