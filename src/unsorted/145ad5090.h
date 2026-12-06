#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ad5280_0 s_1409a1c30_32
#define s_145ad5280_32 s_1409a1c30_42
#define s_145ad5090_0 s_140151590_0
#define s_145ad5220_1 s_140040120_33

struct s_145ad5280_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ad5280_33) == 24, "");
#define s_145ad5180_0 class_14651eb20
#define s_145ad5120_32 class_146628a10

struct class_146530c88;
struct s_140151590_0;
#define s_145ad5180_0 class_14651eb20
struct class_14651eb20;
struct s_140040120_33;
struct s_1409a1c30_32;

uint64_t sub_145ad5090(struct s_145ad5090_0 *a1, uint32_t a2, struct s_145ad5180_0 *a3);
uint64_t sub_145ad5120(struct s_145ad5180_0 *a1);
void sub_145ad5180(struct s_145ad5180_0 *a1);
void sub_145ad5220(uint64_t a1, struct s_145ad5220_1 *a2);
uint64_t sub_145ad5280(struct s_145ad5280_0 *a1);

#ifdef __cplusplus
}
#endif
