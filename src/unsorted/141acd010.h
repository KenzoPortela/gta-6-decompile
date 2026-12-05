#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141acd010_1 s_140008d40_0
#define s_141acd010_32 s_1403661b0_32
#define s_141acd100_0 s_140026830_32
#define s_141acd100_33 s_141acd100_32

struct s_141acd100_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[7];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141acd100_32) == 32, "");
#define s_141acd010_0 class_1461ddd90
#define s_141acd010_2 class_1466e56c0

struct class_1461ddd90;
struct s_140008d40_0;
#define s_141acd010_2 class_1466e56c0
struct class_1466e56c0;
struct s_140026830_32;

void sub_141acd010(struct class_1461ddd90 *a1, struct s_141acd010_1 *a2, struct s_141acd010_2 *a3, void *a4);
void sub_141acd100(struct s_141acd100_0 *a1, void *a2, uint32_t a3, void *a4, uint16_t a5);

#ifdef __cplusplus
}
#endif
