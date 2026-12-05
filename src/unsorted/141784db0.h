#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141784db0_0 s_140bdbaf0_0
#define s_141784f00_0 s_140bdbaf0_0
#define s_141784db0_32 s_140bdbaf0_32
#define s_141785290_33 s_140bdbff0_33
#define s_141784db0_33 s_140bdc540_38
#define s_141784f60_1 s_14109d7f0_37
#define s_141785010_0 s_14109d7f0_37
#define s_141785130_1 s_14109d7f0_37
#define s_141785130_32 s_140173500_0
#define s_141785290_32 s_140dc8020_2
#define s_141785290_35 s_140bd6200_34

struct s_141784db0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784db0_35) == 16, "");
struct s_141784db0_36 {
    uint8_t _pad_0x0[136];
    uint8_t f0x88_8;
    uint8_t _pad_0x89[71];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784db0_36) == 216, "");
struct s_141784f60_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141784f60_32) == 16, "");
struct s_141785290_3 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141785290_3) == 16, "");
#define s_141784db0_37 class_14663e220
#define s_141785290_34 class_14663e220
#define s_141784db0_34 class_14663ea80

struct s_140bdbaf0_0;
struct s_140bdbaf0_0;
struct s_14109d7f0_37;
struct s_14109d7f0_37;
struct s_14109d7f0_37;
struct s_141785290_3;

extern const uint8_t g_14676abfc[];

void sub_141784db0(struct s_141784db0_0 *a1, uint32_t a2);
void sub_141784f00(struct s_141784f00_0 *a1, void *a2);
int32_t sub_141784f60(void *a1, struct s_141784f60_1 *a2);
void sub_141785010(struct s_141785010_0 *a1);
uint64_t sub_141785130(void *a1, struct s_141785130_1 *a2);
void *sub_141785290(void *a1, uint32_t a2, void *a3, struct s_141785290_3 *a4);

#ifdef __cplusplus
}
#endif
