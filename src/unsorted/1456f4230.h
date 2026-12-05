#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456f4230_33 s_1401bcc30_33
#define s_1456f4280_0 s_140070800_0
#define s_1456f4280_32 s_14001b020_1

struct s_1456f4230_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456f4230_32) == 1096, "");

struct s_140070800_0;

void sub_1456f4230(uint64_t a1);
int8_t sub_1456f4280(struct s_1456f4280_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
