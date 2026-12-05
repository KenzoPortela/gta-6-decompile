#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144b53ab0_1 s_1400016d0_33
#define s_144b53b70_1 s_1400016d0_33
#define s_144b53b70_32 s_14002fc40_0
#define s_144b53b70_33 s_1404d8000_33
#define s_144b53390_2 s_143442c10_32
#define s_144b53380_0 s_140052c00_37
#define s_144b53390_0 s_140052c00_37
#define s_144b53390_1 s_1436ad160_1
#define s_144b536c0_32 s_140001440_32
#define s_144b53810_32 s_144b536c0_32
#define s_144b54000_32 s_144b536c0_32
#define s_144b53810_33 s_14001cf20_0
#define s_144b53970_32 s_140019090_34
#define s_144b53b70_35 s_1401148f0_33
#define s_144b53b70_36 s_140058b10_32
#define s_144b53f80_32 s_140003340_34
#define s_144b54000_33 s_140bc7b20_33
#define s_144b54000_34 s_1400019e0_34
#define s_144b541f0_0 s_140031a00_38
#define s_14534a630_0 s_14002fc40_0

struct s_144b536c0_33 {
    uint8_t _pad_0x0[7912];
    uint64_t f0x1ee8_64;
    uint8_t _pad_0x1ef0[20220];
    uint32_t f0x6dec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b536c0_33) == 28144, "");
struct s_144b53730_2 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[148];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[7];
    uint8_t f0xb3_8;
    uint8_t _pad_0xb4[52];
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[151];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b53730_2) == 385, "");
struct s_144b53ab0_32 {
    uint8_t _pad_0x0[7912];
    uint64_t f0x1ee8_64;
    uint8_t _pad_0x1ef0[20220];
    uint32_t f0x6dec_32;
    uint32_t f0x6df0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b53ab0_32) == 28148, "");
struct s_144b53b70_34 {
    uint8_t _pad_0x0[7912];
    uint64_t f0x1ee8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144b53b70_34) == 7920, "");
#define s_144b53390_32 class_146628a10
#define s_144b534d0_32 class_146628a10
#define s_144b535a0_32 class_146628a10
#define s_144b53810_0 class_1466d9260
#define s_144b53970_0 class_1466d9260
#define s_144b53ab0_0 class_1466d9260
#define s_144b53b70_0 class_1466d9260
#define s_144b54000_0 class_1466d9260
#define s_144b54200_1 class_1466d9260

struct class_1466d9260;
struct s_140052c00_37;
struct s_140052c00_37;
struct s_1436ad160_1;
struct s_143442c10_32;
struct s_144b53730_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140031a00_38;
struct s_14002fc40_0;

extern const uint8_t g_1466d9260[];
extern const uint8_t g_1466dfbd0[];
extern uint8_t g_14a950338;
extern uint8_t g_14a950339;

void sub_144b53380(struct s_144b53380_0 *a1);
void sub_144b53390(struct s_144b53390_0 *a1, struct s_144b53390_1 *a2, struct s_144b53390_2 *a3);
void sub_144b53810(struct class_1466d9260 *a1);
int32_t sub_144b53960(uint32_t a1, uint32_t a2);
int32_t sub_144b53970(struct class_1466d9260 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t sub_144b53ab0(struct class_1466d9260 *a1, struct s_144b53ab0_1 *a2);
int32_t sub_144b53b70(struct class_1466d9260 *a1, struct s_144b53b70_1 *a2);
void sub_144b53f80(struct s_14534a630_0 *a1);
void sub_144b54000(struct class_1466d9260 *a1);
void sub_144b541f0(struct s_144b541f0_0 *a1);
void sub_144b54360(struct class_1466d9260 *a1);

#ifdef __cplusplus
}
#endif
