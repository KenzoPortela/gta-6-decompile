#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14592e4f0_1 s_14592e4a0_1
#define s_14592e4f0_32 s_140040480_32

struct s_14592e4a0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14592e4a0_1) == 14, "");
struct s_14592e4f0_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14592e4f0_33) == 16, "");
#define s_14592e4a0_0 class_1465a3d30
#define s_14592e4f0_0 class_1465a3d30

#define s_14592e4a0_0 class_1465a3d30
struct class_1465a3d30;
struct s_14592e4a0_1;
#define s_14592e4f0_0 class_1465a3d30
struct class_1465a3d30;
struct s_14592e4a0_1;

void sub_14592e4a0(struct s_14592e4a0_0 *a1, struct s_14592e4a0_1 *a2);
void sub_14592e4f0(struct s_14592e4f0_0 *a1, struct s_14592e4f0_1 *a2);

#ifdef __cplusplus
}
#endif
