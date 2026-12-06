#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1433f1a20_2 s_1400016d0_33
#define s_1433f15c0_33 s_140369600_34
#define s_1433f15c0_32 s_14000b5b0_33
#define s_1433f15c0_34 s_140001440_34
#define s_1433f1830_33 s_14000b5b0_33
#define s_1433f1830_34 s_140002320_36
#define s_1433f1a20_32 s_140001440_34
#define s_1433f1a20_33 s_1400b1dd0_32
#define s_1450caf90_0 s_1400016d0_33

struct s_1433f1830_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1433f1830_0) == 17, "");
#define s_1433f15c0_0 class_146400770
#define s_1433f1830_32 class_146400770

#define s_1433f15c0_0 class_146400770
struct class_146400770;
struct s_1433f1830_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1433f15c0(struct s_1433f15c0_0 *a1, struct s_1450caf90_0 *a2, uint8_t a3);
void sub_1433f17c0(void *a1, uint64_t a2, uint8_t a3);
uint64_t sub_1433f1830(struct s_1433f1830_0 *a1);
void sub_1433f1a20(uint32_t a1, void *a2, struct s_1433f1a20_2 *a3);

#ifdef __cplusplus
}
#endif
