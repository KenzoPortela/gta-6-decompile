#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145479760_0 s_1401ce310_0
#define s_145479760_32 s_1401ce310_32
#define s_1454798a0_32 s_140014250_35

struct s_1454796a0_0 {
    uint8_t _pad_0x0[140];
    uint32_t f0x8c_32;
    uint64_t f0x90_64;
    uint8_t _pad_0x98[4];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[36];
    uint32_t f0xcc_32;
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454796a0_0) == 216, "");
struct s_1454798a0_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[4];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454798a0_0) == 104, "");

#define s_1400746e0_0 class_146699e40
struct class_146699e40;
struct s_1454796a0_0;
struct s_1401ce310_0;
struct s_1454798a0_0;

void sub_1454796a0(struct s_1454796a0_0 *a1, struct s_1400746e0_0 *a2);
void sub_145479760(struct s_145479760_0 *a1, struct s_1400746e0_0 *a2);
int32_t sub_1454798a0(struct s_1454798a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
