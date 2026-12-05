#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145345e70_2 s_14002fc40_0
#define s_145345e70_35 s_140030170_0
#define s_145345e70_36 s_14026bba0_0
#define s_145345e70_1 s_1403cd450_1
#define s_145345e70_34 s_1403cd450_34
#define s_145345e70_32 s_14004ef80_32
#define s_145345e70_33 s_14004ef80_32
#define s_140066b50_0 s_14004d4a0_0
#define s_1403cdc30_2 s_1400f5540_0
#define s_1403cd450_1 s_140030e90_1

struct s_145345e70_37 {
    uint8_t _pad_0x0[2024];
    union { uint32_t f0x7e8_32; float f0x7e8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145345e70_37) == 2028, "");
#define s_145345e70_0 class_1463d67a0

struct s_14004d4a0_0;
struct s_1400f5540_0;
#define s_145345e70_0 class_1463d67a0
struct class_1463d67a0;
struct s_140030e90_1;
struct s_14002fc40_0;

int32_t sub_145345e70(struct s_145345e70_0 *a1, struct s_145345e70_1 *a2, struct s_145345e70_2 *a3, struct s_1403cdc30_2 *a4, uint32_t a5, uint64_t a6, uint8_t a7);
int8_t sub_145346220(struct s_140066b50_0 *a1);

#ifdef __cplusplus
}
#endif
