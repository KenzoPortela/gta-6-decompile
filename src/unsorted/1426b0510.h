#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1426b0510_33 s_1400016d0_33
#define s_1426b0510_0 s_140a76730_0
#define s_1426b0510_35 s_1400535c0_34

struct s_1426b0510_34 {
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64;
    uint8_t _pad_0x648[8];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1426b0510_34) == 1632, "");
#define s_1426b0510_1 class_14626b050
#define s_1426b0510_32 class_1463ca1c0

struct s_140a76730_0;
#define s_1426b0510_1 class_14626b050
struct class_14626b050;

void sub_1426b0510(struct s_1426b0510_0 *a1, struct s_1426b0510_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
