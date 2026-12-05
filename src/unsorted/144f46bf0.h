#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f46cb0_0 s_1401bbfd0_0

struct s_144f46bf0_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[88];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[21];
    uint8_t f0xe5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f46bf0_0) == 230, "");
struct s_144f46c30_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f46c30_0) == 96, "");

struct class_14667bd60;
struct s_144f46bf0_0;
struct s_144f46c30_0;
struct s_1401bbfd0_0;

void sub_144f46bf0(struct s_144f46bf0_0 *a1);
void sub_144f46c30(struct s_144f46c30_0 *a1);
struct class_14667bd60 *class_14667bd60__deleting_dtor(struct class_14667bd60 *self, uint32_t a2);
void sub_144f46cb0(struct s_144f46cb0_0 *a1);

#ifdef __cplusplus
}
#endif
