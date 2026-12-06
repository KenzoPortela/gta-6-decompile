#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452df8f0_34 s_1400189b0_35
#define s_1452df8f0_35 s_1400095a0_32
#define s_1452dfb90_1 s_14018d010_32
#define s_1452dfb90_32 s_140a6eb60_34

struct s_1452df8f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452df8f0_32) == 16, "");
struct s_1452df8f0_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452df8f0_33) == 48, "");

struct class_146471050;
struct s_14018d010_32;

void sub_1452df8f0(void);
uint64_t class_146471050__vf2(struct class_146471050 *self, struct s_1452dfb90_1 *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
