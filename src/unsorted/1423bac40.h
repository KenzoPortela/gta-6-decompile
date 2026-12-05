#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423bac40_32 s_14004cb50_0
#define s_1423bad10_0 s_140088fc0_0
#define s_1423bad10_1 s_1423b45f0_1

struct s_1423bae80_0 {
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[2372];
    uint32_t f0x9c8_32;
    uint32_t f0x9cc_32;
    uint8_t _pad_0x9d0[36];
    uint32_t f0x9f4_32;
    uint8_t _pad_0x9f8[8];
    uint32_t f0xa00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423bae80_0) == 2564, "");
#define s_1423bac40_0 class_1461c5770

#define s_1423bac40_0 class_1461c5770
struct class_1461c5770;
struct s_140088fc0_0;
struct s_1423b45f0_1;
struct s_1423bae80_0;

void sub_1423bac40(struct s_1423bac40_0 *a1, uint8_t a2);
void sub_1423bad10(struct s_1423bad10_0 *a1, struct s_1423bad10_1 *a2);
void sub_1423bae80(struct s_1423bae80_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
