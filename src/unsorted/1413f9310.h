#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413f9310_2 s_1400016d0_33
#define s_1413f9310_1 s_140001830_35
#define s_1413f9310_32 s_140005030_32
#define s_1413f9410_32 s_14007c4d0_32
#define s_1413f9450_33 s_1400076c0_35

struct s_1413f9450_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f9450_32) == 136, "");
#define s_1413f9450_0 class_1462e6510
#define s_1413f9450_34 class_146699e40

struct s_140001830_35;
struct s_1400016d0_33;
#define s_1413f9450_0 class_1462e6510
struct class_1462e6510;

extern uint8_t g_148567158[];

void sub_1413f9310(void *a1, struct s_1413f9310_1 *a2, struct s_1413f9310_2 *a3, uint32_t a4);
void *sub_1413f93c0(uint64_t a1, uint32_t a2);
int32_t sub_1413f9410(uint64_t a1, uint32_t a2);
void *sub_1413f9440(void *a1, uint32_t a2);
void sub_1413f9450(struct s_1413f9450_0 *a1, int32_t a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
