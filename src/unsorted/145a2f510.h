#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a2fa70_0 s_141970f70_0
#define s_145a2f510_32 s_140001550_32
#define s_145a2f510_33 s_140003a10_33
#define s_145a2f510_34 s_140003fc0_33
#define s_141970f70_0 s_140a2e3c0_0

struct s_145a2fa80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a2fa80_0) == 57, "");

struct class_1463ca1c0;
struct s_140a2e3c0_0;
struct s_145a2fa80_0;

extern const uint8_t g_1463ca1c0[];

void sub_145a2fa70(struct s_145a2fa70_0 *a1);
struct s_145a2fa80_0 *sub_145a2fa80(struct s_145a2fa80_0 *a1);

#ifdef __cplusplus
}
#endif
