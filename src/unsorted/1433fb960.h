#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433fc040_0 s_1408d8770_0
#define s_1433fc170_32 s_14003d350_38
#define s_1433fc170_33 s_1400019e0_34
#define s_144fe46c0_0 s_14003bdc0_0

struct s_1433fb960_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1586];
    uint8_t f0x642_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433fb960_32) == 1603, "");
#define s_1433fc170_0 class_146401850
#define s_1433fc040_32 class_146628a10

struct class_146401850;
struct s_1408d8770_0;
struct s_14003bdc0_0;

void sub_1433fc040(struct s_1433fc040_0 *a1, uint64_t a2, uint8_t a3);
int8_t sub_1433fc130(uint32_t a1);
int8_t sub_1433fc160(int32_t a1);

#ifdef __cplusplus
}
#endif
