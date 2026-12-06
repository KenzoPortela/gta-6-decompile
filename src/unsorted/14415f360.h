#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14415f410_0 s_140003340_34

struct s_14415f3a0_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14415f3a0_1) == 152, "");

struct s_14415f3a0_1;
struct s_140003340_34;

struct s_14415f410_0 *sub_14415f360(void);
void sub_14415f390(uint64_t a1, struct s_14415f410_0 *a2);
uint64_t sub_14415f3a0(uint64_t a1, struct s_14415f3a0_1 *a2);
struct s_14415f410_0 *sub_14415f410(struct s_14415f410_0 *a1);

#ifdef __cplusplus
}
#endif
