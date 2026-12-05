#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14254b460_32 s_1400016d0_33
#define s_14254b460_0 s_1400b3550_1
#define s_14254b510_0 s_1400b3550_1
#define s_14254b460_33 s_140003c30_33
#define s_14254b460_34 s_140068c00_35

struct s_14254b550_0 {
    uint8_t _pad_0x0[4200];
    uint64_t f0x1068_64;
    uint8_t _pad_0x1070[8];
    uint32_t f0x1078_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254b550_0) == 4220, "");
struct s_14254b570_0 {
    uint8_t _pad_0x0[4248];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[8];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14254b570_0) == 4268, "");

struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_14254b550_0;
struct s_14254b570_0;

__regs_t sub_14254b460(struct s_14254b460_0 *a1);
void sub_14254b510(struct s_14254b510_0 *a1);
void sub_14254b550(struct s_14254b550_0 *a1, float a2);
void sub_14254b570(struct s_14254b570_0 *a1);

#ifdef __cplusplus
}
#endif
