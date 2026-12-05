#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14547a830_35 s_14004c170_33
#define s_14547a830_32 s_140001550_32
#define s_14547a830_33 s_140003a10_33
#define s_14547a830_36 s_140003a10_33
#define s_14547ab20_0 s_14008bad0_0

struct s_14547a830_34 {
    uint8_t _pad_0x0[4756];
    uint8_t f0x1294_8;
    uint8_t _pad_0x1295[35];
    uint64_t f0x12b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14547a830_34) == 4800, "");
#define s_14547a830_0 class_1466d0cb0

#define s_14547a830_0 class_1466d0cb0
struct class_1466d0cb0;
struct s_14008bad0_0;

extern const uint8_t g_146770e98[];

__regs_t sub_14547a830(struct s_14547a830_0 *a1, void *a2);
void sub_14547ab20(struct s_14547ab20_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
