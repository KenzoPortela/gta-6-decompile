#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450989b0_0 {
    uint8_t _pad_0x0[1100];
    uint32_t f0x44c_32;
    uint64_t f0x450_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450989b0_0) == 1112, "");
struct s_145098a20_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145098a20_0) == 66, "");
#define s_145098940_0 class_146186300

struct class_1461fde60;
#define s_145098940_0 class_146186300
struct class_146186300;
struct s_1450989b0_0;
struct s_145098a20_0;

void sub_145098940(struct s_145098940_0 *a1);
void sub_1450989b0(struct s_1450989b0_0 *a1);
void sub_1450989e0(uint32_t a1, void *a2);
void sub_145098a20(struct s_145098a20_0 *a1);

#ifdef __cplusplus
}
#endif
