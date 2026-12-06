#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed4d10_0 s_140071dc0_0
#define s_144ed4f20_0 s_140071dc0_0
#define s_144ed5210_0 s_140071dc0_0
#define s_144ed54f0_0 s_140071dc0_0
#define s_144ed5550_0 s_140071dc0_0
#define s_144ed58b0_0 s_140071dc0_0
#define s_144ed4d10_32 s_140071ee0_32
#define s_144ed5550_32 s_140071ee0_32
#define s_144ed5300_32 s_140071fe0_1
#define s_144ed5300_33 s_140071fe0_1
#define s_144ed5300_34 s_140071fe0_1
#define s_144ed5760_0 s_140071fe0_1
#define s_144ed4fd0_32 s_1400548c0_40
#define s_144ed5090_32 s_140047cc0_0
#define s_144ed5490_32 s_140001440_34
#define s_144ed5550_35 s_1404184a0_51
#define s_144ed5710_32 s_140082520_32
#define s_144ed5710_33 s_14006d0b0_0
#define s_144ed5760_32 s_140001440_34

struct s_144ed5550_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed5550_34) == 104, "");
struct s_144ed5550_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed5550_37) == 16, "");
struct s_144ed5550_38 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[164];
    uint32_t f0xdc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed5550_38) == 224, "");
#define s_144ed5210_32 class_14652b870
#define s_144ed5300_0 class_14652b870
#define s_144ed54f0_32 class_14652b870
#define s_144ed5810_0 class_14652b870
#define s_144ed4f20_32 class_14652b910
#define s_144ed5550_33 class_14652ba50
#define s_144ed5550_36 class_14652ba50

struct class_14652b870;
struct class_14652b910;
struct class_14652ba50;
struct class_14652baf0;
struct class_14652c420;
struct s_140071dc0_0;
struct s_140071dc0_0;
struct s_140071dc0_0;
#define s_144ed5300_0 class_14652b870
struct class_14652b870;
struct s_140071dc0_0;
struct s_140071dc0_0;
struct s_140071fe0_1;
#define s_144ed5810_0 class_14652b870
struct class_14652b870;
struct s_140071dc0_0;

void sub_144ed4d10(struct s_144ed4d10_0 *a1);
float sub_144ed4ef0(void);
float sub_144ed4f00(void);
int32_t sub_144ed4f20(struct s_144ed4f20_0 *a1);
int32_t class_14652b910__vf5(struct class_14652b910 *self);
int8_t sub_144ed5040(void);
int8_t sub_144ed5050(uint32_t a1);
int32_t sub_144ed5090(int32_t a1);
int8_t sub_144ed50f0(uint32_t a1, void *a2);
int8_t class_14652baf0__vf5(struct class_14652baf0 *self);
void sub_144ed5170(uint32_t a1, void *a2);
void sub_144ed51e0(uint32_t a1, void *a2);
void sub_144ed5210(struct s_144ed5210_0 *a1);
void class_14652b870__vf8(struct class_14652b870 *self, uint32_t a2);
int32_t class_14652ba50__vf8(struct class_14652ba50 *self, uint32_t a2);
void sub_144ed5300(struct s_144ed5300_0 *a1);
int8_t class_14652c420__vf1(struct class_14652c420 *self);
void sub_144ed54f0(struct s_144ed54f0_0 *a1);
int8_t sub_144ed5550(struct s_144ed5550_0 *a1);
int32_t class_14652baf0__vf12(struct class_14652baf0 *self);
void sub_144ed5760(struct s_144ed5760_0 *a1);
void sub_144ed5810(struct s_144ed5810_0 *a1);
void sub_144ed58b0(struct s_144ed58b0_0 *a1);

#ifdef __cplusplus
}
#endif
