#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141509d90_0 s_1401d6ab0_34

struct s_141509bf0_0 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141509bf0_0) == 89, "");
#define s_141509b80_0 class_1465b4a10

#define s_141509b80_0 class_1465b4a10
struct class_1465b4a10;
struct s_141509bf0_0;
struct s_1401d6ab0_34;

void sub_141509b80(struct s_141509b80_0 *a1);
int8_t sub_141509bf0(struct s_141509bf0_0 *a1);
void sub_141509c10(uint32_t a1, void *a2);
void sub_141509c50(uint32_t a1, void *a2);
void sub_141509c90(uint32_t a1, void *a2);
void sub_141509d90(struct s_141509d90_0 *a1);

#ifdef __cplusplus
}
#endif
