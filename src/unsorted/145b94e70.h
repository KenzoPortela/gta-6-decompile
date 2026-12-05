#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145b94e70_34 s_1400016d0_33
#define s_145b95220_32 s_141ad8510_0
#define s_145b95280_0 s_141ad8510_0
#define s_145b95280_32 s_141ad8510_32
#define s_145b95220_1 s_143c43cb0_1
#define s_145b94e70_33 s_14003d350_40
#define s_145b94e70_35 s_140187c20_33
#define s_145b94e70_36 s_141daa150_35
#define s_1450fe0a0_0 s_14023cbc0_0

struct s_145b94e70_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145b94e70_32) == 64, "");

struct class_1466fe7f0;
struct s_14023cbc0_0;
struct s_143c43cb0_1;
struct s_141ad8510_0;

int32_t sub_145b95220(uint32_t a1, struct s_145b95220_1 *a2, uint32_t a3, void *a4);
int32_t sub_145b95280(struct s_145b95280_0 *a1);

#ifdef __cplusplus
}
#endif
