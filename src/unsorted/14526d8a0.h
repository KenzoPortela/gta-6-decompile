#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14526d9d0_1 s_1400016d0_33
#define s_14526dd60_1 s_1400016d0_33
#define s_14526dd60_34 s_1403693c0_0
#define s_14526df80_0 s_1403693c0_0
#define s_14526dfb0_32 s_1403693c0_0
#define s_14526dd60_35 s_140369600_34
#define s_14526db40_33 s_14114a330_1
#define s_14526db40_35 s_14114a330_1
#define s_14526dd60_32 s_14114a330_1
#define s_14526dfe0_33 s_14114a330_1
#define s_14526d8a0_0 s_1413b95b0_0
#define s_14526db40_0 s_1413b95b0_0
#define s_14526d990_0 s_140070800_0
#define s_14526d990_32 s_14001b020_1
#define s_14526dcd0_1 s_140001550_33
#define s_14526dcd0_32 s_140001440_34
#define s_14526dd60_33 s_14000b5b0_33
#define s_14526dd60_36 s_140003c30_33
#define s_14526dd60_37 s_14001b020_1
#define s_14526dd60_38 s_14000b5b0_33
#define s_14526dfe0_32 s_140001550_32
#define s_14526dfe0_34 s_140003a10_33
#define s_14526dfe0_35 s_14001a000_35
#define s_14526dfe0_36 s_140003a10_33

struct s_14526d8a0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d8a0_32) == 1096, "");
struct s_14526d8a0_33 {
    uint8_t _pad_0x0[1520];
    uint64_t f0x5f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d8a0_33) == 1528, "");
struct s_14526d8a0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d8a0_34) == 1096, "");
struct s_14526d8a0_35 {
    uint8_t _pad_0x0[1528];
    uint64_t f0x5f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14526d8a0_35) == 1536, "");
#define s_14526d9d0_0 class_146400770
#define s_14526dae0_0 class_146400770
#define s_14526db40_32 class_146400770
#define s_14526db40_34 class_146400770
#define s_14526dd60_0 class_146400770
#define s_14526dfb0_0 class_146400770
#define s_14526dfe0_0 class_146400770

struct s_1413b95b0_0;
struct s_140070800_0;
#define s_14526d9d0_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
#define s_14526dae0_0 class_146400770
struct class_146400770;
struct s_1413b95b0_0;
struct s_140001550_33;
#define s_14526dd60_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_1403693c0_0;
#define s_14526dfb0_0 class_146400770
struct class_146400770;
#define s_14526dfe0_0 class_146400770
struct class_146400770;

void sub_14526d8a0(struct s_14526d8a0_0 *a1);
int8_t sub_14526d990(struct s_14526d990_0 *a1, void *a2);
int32_t sub_14526d9d0(struct s_14526d9d0_0 *a1, struct s_14526d9d0_1 *a2);
void sub_14526dae0(struct s_14526dae0_0 *a1, uint64_t a2, uint32_t a3);
void sub_14526db40(struct s_14526db40_0 *a1);
int8_t sub_14526dcd0(uint32_t a1, struct s_14526dcd0_1 *a2);
int8_t sub_14526dd60(struct s_14526dd60_0 *a1, struct s_14526dd60_1 *a2);
int8_t sub_14526df80(struct s_14526df80_0 *a1, uint8_t a2);
int32_t sub_14526dfb0(struct s_14526dfb0_0 *a1);
int8_t sub_14526dfe0(struct s_14526dfe0_0 *a1, void *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
