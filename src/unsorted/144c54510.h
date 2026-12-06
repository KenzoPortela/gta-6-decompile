#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c55140_32 s_1400016d0_33
#define s_144c54af0_1 s_14023cbc0_0
#define s_144c54af0_33 s_142dbe190_0
#define s_144c54510_33 s_140001440_32
#define s_144c54510_35 s_14004a9e0_33
#define s_144c546c0_32 s_140001440_34
#define s_144c54780_32 s_140001440_32
#define s_144c54780_33 s_1421486a0_34
#define s_144c54940_32 s_140001440_32
#define s_144c54940_33 s_14000e2a0_37
#define s_144c549f0_32 s_1404af3d0_34
#define s_144c549f0_33 s_14006a130_0
#define s_144c549f0_34 s_140001440_32
#define s_144c549f0_35 s_140036d30_32
#define s_144c54a90_32 s_140001440_32
#define s_144c54a90_33 s_140003c30_33
#define s_144c54af0_32 s_140001440_32
#define s_144c54de0_0 s_144c54af0_34
#define s_144c54ea0_32 s_144c54af0_34
#define s_144c55020_32 s_144c54af0_34
#define s_144c54af0_35 s_1404af3d0_34
#define s_144c54af0_36 s_14004a9e0_33
#define s_144c54da0_32 s_140001440_32
#define s_144c54de0_32 s_14002dec0_36
#define s_144c54ea0_33 s_1404af3d0_34
#define s_144c55020_33 s_1400095e0_32
#define s_144c55140_33 s_14004a9e0_33
#define s_144c55140_34 s_1400019e0_34
#define s_144c55140_35 s_140c11710_33
#define s_144c55140_36 s_1400019e0_34
#define s_144c55140_37 s_1400019e0_34
#define s_140241990_0 s_14023cbc0_0

struct s_144c54510_34 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[51];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c54510_34) == 76, "");
struct s_144c54af0_34 {
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c54af0_34) == 88, "");
#define s_144c54510_32 class_1466857a0
#define s_144c54af0_37 class_1466cb1e0
#define s_144c54ea0_34 class_1466cb1e0
#define s_144c54940_0 class_146713e70
#define s_144c549f0_0 class_146713e70
#define s_144c54a90_0 class_146713e70
#define s_144c54af0_0 class_146713e70
#define s_144c54e30_0 class_146713e70
#define s_144c54ea0_0 class_146713e70
#define s_144c55020_0 class_146713e70
#define s_144c55140_0 class_146713e70

struct class_1463cd890;
struct class_146713e70;
struct s_14023cbc0_0;
struct s_14062a410_0;
struct s_14023cbc0_0;
struct s_144c54af0_34;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

uint64_t sub_144c549e0(struct class_1463cd890 *a1);
uint64_t sub_144c54da0(struct class_146713e70 *a1);
int32_t sub_144c54de0(struct s_144c54de0_0 *a1, struct s_1453588a0_0 *a2);
void sub_144c54e30(struct class_146713e70 *a1, void *a2);
float sub_144c54ea0(struct class_146713e70 *a1, uint8_t a2);
uint64_t sub_144c55010(struct class_146713e70 *a1);
uint64_t sub_144c55020(struct class_146713e70 *a1);

#ifdef __cplusplus
}
#endif
