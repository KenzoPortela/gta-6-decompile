#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142a26980_0 s_14050c330_0
#define s_142a25f20_0 s_141b151d0_0
#define s_142a25c70_1 s_142a242d0_1
#define s_142a26aa0_1 s_142a242d0_1
#define s_142a26c80_1 s_142a242d0_1
#define s_142a26700_2 s_142a25d10_1
#define s_142a26ce0_1 s_142a25d10_1
#define s_142a25d10_32 s_14006e3c0_1
#define s_142a25ee0_32 s_142323df0_32
#define s_142a25fb0_32 s_1400682f0_33
#define s_142a262e0_32 s_14019bd50_35
#define s_142a26430_32 s_140014c20_0
#define s_142a265e0_32 s_141874a00_2
#define s_142a26a70_32 s_14232cca0_32
#define s_142a26af0_0 s_141b151d0_0
#define s_142a26ce0_32 s_141874a00_2
#define s_142a26ce0_33 s_14006e3c0_1
#define s_142a242d0_1 s_140f2c110_1

#define FD_SLOTS_class_14630db20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_14630db20_vtbl { FD_SLOTS_class_14630db20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630db20_vtbl) == 64, "");
#define FD_FIELDS_class_14630db20 \
    uint32_t f0x8_32;
struct class_14630db20 { union { struct class_14630db20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630db20 
#ifdef __cplusplus
struct class_14630db20 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630db20) == 12, "");
struct s_142a25d10_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint8_t f0x10_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a25d10_1) == 17, "");
struct s_142a26430_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[82];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[72];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142a26430_0) == 188, "");
#define s_142a260b0_32 class_1461bcce0
#define s_142a25e80_0 class_146314fe0
#define s_142a25ec0_0 class_146314fe0
#define s_142a25ee0_0 class_146314fe0
#define s_142a26050_0 class_146314fe0
#define s_142a260b0_0 class_146314fe0
#define s_142a26100_0 class_146314fe0
#define s_142a261a0_0 class_146314fe0
#define s_142a262e0_0 class_146314fe0
#define s_142a26640_0 class_146314fe0
#define s_142a26170_0 class_146317400
#define s_142a265e0_0 class_146317400
#define s_142a26a30_0 class_146317400
#define s_142a26a70_0 class_146317400

struct class_14630db20;
struct class_146314fe0;
struct class_146315220;
struct class_146317400;
struct class_1463178b0;
struct class_14659e650;
struct s_141b17f50_0;
struct s_142a25d10_1;
#define s_142a25ee0_0 class_146314fe0
struct class_146314fe0;
struct s_141b151d0_0;
#define s_142a260b0_0 class_146314fe0
struct class_146314fe0;
#define s_142a26100_0 class_146314fe0
struct class_146314fe0;
#define s_142a261a0_0 class_146314fe0
struct class_146314fe0;
#define s_142a262e0_0 class_146314fe0
struct class_146314fe0;
struct s_142a26430_0;
#define s_142a26640_0 class_146314fe0
struct class_146314fe0;
struct s_142a25d10_1;
struct s_14050c330_0;
struct s_140f2c110_1;
struct s_141b151d0_0;
struct s_140f2c110_1;
struct s_142a25d10_1;

extern const uint8_t g_14630db20[];
extern const uint8_t g_146315710[];
extern const uint8_t g_146315730[];
extern const uint8_t g_14631ca00[];
extern uint32_t g_146969760;
extern uint32_t g_146969a50;
extern uint32_t g_146969bb8;
extern uint64_t g_146975e88;
extern uint64_t g_146975ec8;
extern uint64_t g_146976230;
extern uint32_t g_146976240;
extern uint32_t g_1469762e0;

int8_t class_146317400__vf3(uint64_t a1, void *a2);
void *class_146317400__vf4(uint64_t a1, void *a2);
void *sub_142a25c50(uint64_t a1, void *a2);
void sub_142a25e80(struct class_146317400 *a1);
void sub_142a25ec0(struct class_146317400 *a1);
void sub_142a25ee0(struct s_142a25ee0_0 *a1);
void sub_142a25f20(struct s_142a25f20_0 *a1, void *a2);
uint64_t sub_142a25f40(void *a1, uint32_t a2, void *a3);
uint64_t sub_142a25f50(void *a1, uint32_t a2, void *a3);
void sub_142a25fb0(struct s_141b17f50_0 *a1, uint32_t a2, uint32_t a3);
void sub_142a25fe0(void *a1, uint16_t a2, uint32_t a3);
void sub_142a26050(struct class_146317400 *a1);
void sub_142a260b0(struct s_142a260b0_0 *a1);
void sub_142a26100(struct s_142a26100_0 *a1, uint64_t a2);
void sub_142a26170(struct class_146317400 *a1, uint32_t a2);
int32_t sub_142a261a0(struct s_142a261a0_0 *a1, void *a2, uint32_t a3);
void sub_142a262e0(struct s_142a262e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_142a26360(void *a1, uint32_t a2, void *a3, uint32_t a4);
void sub_142a26390(void *a1, void *a2, uint32_t a3, void *a4);
void sub_142a263f0(struct s_141b17f50_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_142a26430(struct s_142a26430_0 *a1, void *a2, uint32_t a3);
uint64_t sub_142a26520(int32_t a1, void *a2, uint32_t a3);
int8_t class_14630db20__vf0(uint64_t a1, void *a2);
void *class_14630db20__vf1(uint64_t a1, void *a2);
void sub_142a265b0(void *a1);
uint64_t sub_142a265c0(void *a1, uint32_t a2);
int32_t sub_142a265e0(struct class_146317400 *a1, uint64_t a2);
int32_t sub_142a26640(struct s_142a26640_0 *a1);
void sub_142a26700(void *a1, void *a2, struct s_142a26700_2 *a3);
void sub_142a26820(void *a1);
void sub_142a26830(void *a1);
void sub_142a26840(void *a1);
int8_t sub_142a26850(uint64_t a1, void *a2);
void *sub_142a26880(uint64_t a1, void *a2);
void *sub_142a268a0(uint64_t a1, void *a2);
void sub_142a268c0(void *a1);
void sub_142a268d0(void *a1);
void sub_142a268e0(void *a1);
int8_t sub_142a268f0(uint32_t a1);
int8_t sub_142a26920(uint64_t a1, void *a2);
void *sub_142a26950(uint64_t a1, void *a2);
void sub_142a26970(void *a1);
struct s_142a26980_0 *sub_142a26980(struct s_142a26980_0 *a1, void *a2);
int8_t class_14631ca00__vf0(uint64_t a1, void *a2);
void *class_14631ca00__vf1(uint64_t a1, void *a2);
void sub_142a26a20(void *a1);
void sub_142a26a30(struct class_146317400 *a1);
void sub_142a26a70(struct class_146317400 *a1);
void sub_142a26af0(struct s_142a26af0_0 *a1, uint64_t a2);
void *class_146315220__vf4(uint64_t a1, void *a2);
void sub_142a26b30(void *a1);
void sub_142a26b40(void *a1);
int8_t class_146315220__vf3(uint64_t a1, void *a2);
struct class_14659e650 *class_146315220__vf2(void);
void *sub_142a26ba0(uint64_t a1, void *a2);
struct class_14659e650 *class_146314dd0__vf2(void);
struct class_146314fe0 *sub_142a26bd0(void);
void sub_142a26c00(uint64_t a1, struct class_146314fe0 *a2);
struct class_14659e650 *class_146314fe0__vf2(void);
int8_t class_146314fe0__vf3(uint64_t a1, void *a2);
void *class_146314fe0__vf4(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
