#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14142f570_35 s_14041fc70_0
#define s_14142f570_33 s_140055dd0_32
#define s_14142f570_34 s_140adf960_34
#define s_14142f630_32 s_140004550_0

struct s_14142f570_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f570_2) == 24, "");
struct s_14142f570_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14142f570_32) == 144, "");

struct s_14142f570_2;

uint64_t sub_14142f570(uint64_t a1, uint64_t a2, struct s_14142f570_2 *a3, uint64_t a4);
void sub_14142f610(uint64_t a1, void *a2);
double sub_14142f630(uint64_t a1);

#ifdef __cplusplus
}
#endif
