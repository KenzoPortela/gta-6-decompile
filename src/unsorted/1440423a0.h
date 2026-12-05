#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440423a0_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[24];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440423a0_0) == 228, "");
struct s_144042480_0 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[8];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144042480_0) == 212, "");

struct class_146568950;
struct s_1440423a0_0;
struct s_144042480_0;

void sub_1440423a0(struct s_1440423a0_0 *a1);
void sub_144042420(void *a1);
void sub_144042460(void);
void sub_144042480(struct s_144042480_0 *a1);
void sub_1440424a0(struct s_1440423a0_0 *a1);
int32_t sub_1440424b0(void);

#ifdef __cplusplus
}
#endif
