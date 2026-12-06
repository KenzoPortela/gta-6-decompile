#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a21df0_33 s_14004bc60_32
#define s_142a21ba0_0 s_14050c330_0
#define s_142a221d0_0 s_14050c330_0
#define s_142a22640_0 s_14050c330_0
#define s_142a22a20_0 s_14050c330_0
#define s_142a22470_1 s_14066b980_1
#define s_142a21b30_32 s_140063cc0_0
#define s_142a21ba0_32 s_140063cc0_0
#define s_142a21df0_34 s_140037f30_1
#define s_142a21df0_35 s_140063cc0_0
#define s_142a21df0_36 s_1400554e0_0
#define s_142a21df0_37 s_14007bb30_1
#define s_142a21df0_38 s_140063cc0_0
#define s_142a21df0_39 s_140063cc0_0
#define s_142a22190_0 s_14012c310_32
#define s_142a22280_0 s_142a22190_0
#define s_142a221d0_33 s_140077fc0_33
#define s_142a225a0_2 s_14000b830_32
#define s_142a225d0_32 s_140065f80_16
#define s_142a226e0_0 s_1400065c0_32
#define s_14066b980_1 s_140007210_32

#define FD_SLOTS_class_1463165a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1463165a0_vtbl { FD_SLOTS_class_1463165a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463165a0_vtbl) == 64, "");
#define FD_FIELDS_class_1463165a0
struct class_1463165a0 { union { struct class_1463165a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463165a0 
#ifdef __cplusplus
uint64_t vf7(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463165a0) == 8, "");
struct s_142a221d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a221d0_32) == 16, "");
struct s_142a225d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a225d0_0) == 16, "");
#define s_142a21970_0 class_14631cb10
#define s_142a21df0_32 class_14659e760

struct class_14630f060;
struct class_1463165a0;
struct class_14631cb10;
struct class_14659e650;
#define s_142a21970_0 class_14631cb10
struct class_14631cb10;
struct s_14050c330_0;
struct s_14012c310_32;
struct s_14050c330_0;
struct s_14012c310_32;
struct s_140007210_32;
struct s_14000b830_32;
struct s_142a225d0_0;
struct s_14050c330_0;
struct s_1400065c0_32;

extern uint8_t g_1469781ec[];
extern uint8_t g_1469781f0[];
extern uint8_t g_1469781f8[];
extern uint8_t g_1469781fc[];
extern uint8_t g_146978208[];
extern uint8_t g_14697820c[];
extern uint8_t g_146978210[];
extern uint8_t g_146978214[];
extern uint8_t g_146978218[];
extern uint8_t g_14697821c[];
extern uint8_t g_146978224[];
extern uint8_t g_146978228[];
extern uint8_t g_147bc7ef4[];
extern uint8_t g_147bc7ef8[];

void sub_142a21960(uint64_t a1, struct s_142a21970_0 *a2);
void sub_142a21970(struct s_142a21970_0 *a1);
uint64_t sub_142a219e0(void *a1, uint32_t a2);
int8_t class_146316940__vf0(uint64_t a1, void *a2);
void *class_146316940__vf1(uint64_t a1, void *a2);
void *class_146315380__vf1(uint64_t a1, void *a2);
void sub_142a21a70(void *a1);
int8_t class_146315380__vf0(uint64_t a1, void *a2);
int8_t class_146316980__vf0(uint64_t a1, void *a2);
void *class_146316980__vf1(uint64_t a1, void *a2);
uint64_t sub_142a21b10(void *a1, uint32_t a2);
uint64_t sub_142a21b20(void *a1, uint32_t a2);
uint64_t sub_142a21b30(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_142a21ba0(struct s_142a21ba0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint8_t a8);
int32_t sub_142a21df0(void *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7);
uint64_t sub_142a22190(struct s_142a22190_0 *a1, uint32_t a2);
void sub_142a221d0(struct s_142a221d0_0 *a1, void *a2);
int32_t sub_142a22280(struct s_142a22280_0 *a1, void *a2);
uint64_t sub_142a22300(void *a1, uint32_t a2);
uint64_t sub_142a22310(void *a1, void *a2, uint8_t a3);
uint64_t sub_142a223a0(void *a1, uint32_t a2);
struct class_14659e650 *class_14630f060__vf2(void);
int8_t class_14630f060__vf3(uint64_t a1, void *a2);
void *class_14630f060__vf4(uint64_t a1, void *a2);
uint64_t sub_142a224f0(struct class_14630f060 *a1, void *a2);
uint64_t sub_142a22570(struct class_14630f060 *a1, void *a2);
int32_t class_14630f060__vf57(uint64_t a1, uint64_t a2, struct s_142a225a0_2 *a3);
int8_t sub_142a225d0(struct s_142a225d0_0 *a1, void *a2);
int8_t class_1463167c0__vf0(uint64_t a1, void *a2);
void *class_1463167c0__vf1(uint64_t a1, void *a2);
void *sub_142a22640(struct s_142a22640_0 *a1, void *a2);
int8_t class_1463165e0__vf0(uint64_t a1, void *a2);
void *class_1463165e0__vf1(uint64_t a1, void *a2);
void *sub_142a226c0(uint64_t a1, void *a2);
struct s_142a226e0_0 *sub_142a226e0(struct s_142a226e0_0 *a1, uint32_t a2);
void sub_142a22720(void *a1);
int8_t sub_142a22730(uint32_t a1);
int8_t class_146316620__vf0(uint64_t a1, void *a2);
void *class_146316620__vf1(uint64_t a1, void *a2);
int8_t class_146316700__vf0(uint64_t a1, void *a2);
void *class_146316700__vf1(uint64_t a1, void *a2);
void sub_142a22800(void *a1);
uint64_t sub_142a22810(uint64_t a1, uint32_t a2);
uint64_t sub_142a22830(uint64_t a1, uint32_t a2);
uint64_t sub_142a22850(uint64_t a1, uint32_t a2);
uint64_t sub_142a22870(uint64_t a1, uint32_t a2);
uint64_t sub_142a22890(uint64_t a1, uint32_t a2);
uint64_t sub_142a228b0(uint64_t a1, uint32_t a2);
uint64_t sub_142a228d0(uint64_t a1, uint32_t a2);
uint64_t sub_142a228f0(uint64_t a1, uint32_t a2);
uint64_t sub_142a22910(uint64_t a1, uint32_t a2);
uint64_t sub_142a22930(uint64_t a1, uint32_t a2);
uint64_t sub_142a22950(uint64_t a1, uint32_t a2);
uint64_t sub_142a22970(uint64_t a1, uint32_t a2);
uint64_t sub_142a22990(uint64_t a1, uint32_t a2);
uint64_t sub_142a229b0(uint64_t a1, uint32_t a2);
int8_t class_146316800__vf0(uint64_t a1, void *a2);
void *class_146316800__vf1(uint64_t a1, void *a2);
int8_t class_1463165a0__vf0(uint64_t a1, void *a2);
void *class_1463165a0__vf1(uint64_t a1, void *a2);
uint64_t sub_142a22af0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
