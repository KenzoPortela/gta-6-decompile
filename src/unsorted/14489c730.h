#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14489c730_32 s_14002cd70_0
#define s_14489c730_34 s_14002cd70_0
#define s_14489c730_1 s_140831c50_44
#define s_14489c730_33 s_1409b98a0_2

struct s_14489c730_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14489c730_0) == 25, "");
#define s_14489c730_35 class_14667ad00

struct s_14489c730_0;
struct s_140831c50_44;

void sub_14489c730(struct s_14489c730_0 *a1, struct s_14489c730_1 *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
