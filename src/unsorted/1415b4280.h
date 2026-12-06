#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1415b4280_32 s_140001440_34
#define s_1415b4280_33 s_14003d350_38
#define s_1415b4280_34 s_1400019e0_34

struct s_1415b4280_1 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[308];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b4280_1) == 372, "");
#define s_1415b4280_0 class_1463ca1c0

#define s_1415b4280_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1415b4280_1;

void sub_1415b4280(struct s_1415b4280_0 *a1, struct s_1415b4280_1 *a2, uint8_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
