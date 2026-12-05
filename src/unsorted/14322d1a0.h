#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14322d1f0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14322d1f0_1) == 56, "");
#define s_14322d1f0_0 class_1463da960

struct class_1463da960;
struct s_14322d1f0_1;

int8_t sub_14322d1f0(struct class_1463da960 *a1, struct s_14322d1f0_1 *a2);
uint64_t sub_14322d330(uint32_t a1);
void sub_14322d340(uint32_t a1);
uint64_t sub_14322d370(uint32_t a1);

#ifdef __cplusplus
}
#endif
