#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144544930_32 s_1400b2010_0
#define s_144544930_0 s_14018e5b0_0
#define s_144544930_33 s_1401a30f0_1
#define s_144544460_32 s_140001440_32
#define s_144544510_32 s_140001830_35
#define s_144544710_32 s_144544510_32
#define s_144544570_33 s_140001440_32
#define s_144544570_34 s_140001440_32
#define s_144544570_36 s_14006d0b0_0
#define s_144544600_1 s_140005a50_0
#define s_144544600_33 s_14000b5b0_33
#define s_144544710_1 s_140026270_2
#define s_144544930_1 s_140001550_33
#define s_144ec3460_0 s_1400016d0_33

struct s_144544570_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144544570_35) == 4232, "");
struct s_144544600_32 {
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[8];
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144544600_32) == 268, "");
#define s_144544570_32 class_1465fb480
#define s_144544570_0 class_14662ca50
#define s_144544710_0 class_14662ca50

struct class_14662ca50;
struct s_140005a50_0;
struct s_140026270_2;
struct s_140001550_33;
struct s_1400016d0_33;

void *class_14662ca50__vf7(uint64_t a1, void *a2);
uint64_t class_14662ca50__vf8(void);
int32_t sub_144544570(struct class_14662ca50 *a1);
void sub_144544600(uint32_t a1, struct s_144544600_1 *a2);
void sub_144544710(struct class_14662ca50 *a1, struct s_144544710_1 *a2);
void sub_144544930(struct class_14662ca50 *a1, struct s_144544930_1 *a2);
int32_t sub_144544a80(struct s_144ec3460_0 *a1);

#ifdef __cplusplus
}
#endif
