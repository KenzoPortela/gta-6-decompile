#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452d8e90_1 s_140032520_39
#define s_1452d8e90_2 s_140037f30_1
#define s_1452d8e90_33 s_140057300_2

struct s_1452d8e90_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d8e90_0) == 16, "");
struct s_1452d8e90_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452d8e90_32) == 16, "");

struct s_1452d8e90_0;
struct s_140032520_39;
struct s_140037f30_1;

uint64_t sub_1452d8e90(struct s_1452d8e90_0 *a1, struct s_1452d8e90_1 *a2, struct s_1452d8e90_2 *a3, uint64_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
