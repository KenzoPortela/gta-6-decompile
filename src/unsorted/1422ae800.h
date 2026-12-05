#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422aedf0_2 s_14050c330_0
#define s_1422aedf0_32 s_14050c330_0
#define s_1422aed90_0 s_1422ae870_0
#define s_1422aedf0_0 s_1422ae870_0
#define s_1422ae980_1 s_141a2ef40_32
#define s_1422aed50_0 s_140003a10_33
#define s_1422aed60_0 s_140003a10_33
#define s_1422aed80_0 s_141cad170_56
#define s_1422aed90_1 s_140088aa0_34
#define s_1422aed90_32 s_14012ac20_32
#define s_1422aef20_0 s_1404fbb70_34
#define s_1422af000_33 s_140008a30_3

struct s_1422ae800_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[48];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ae800_0) == 64, "");
struct s_1422ae870_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[47];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ae870_0) == 60, "");
struct s_1422ae870_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ae870_1) == 44, "");
struct s_1422ae930_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ae930_1) == 44, "");
struct s_1422aed70_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[47];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422aed70_0) == 60, "");
struct s_1422aedf0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422aedf0_1) == 44, "");
struct s_1422aedf0_33 {
    uint8_t _pad_0x0[308];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[352];
    uint64_t f0x298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422aedf0_33) == 672, "");
struct s_1422af000_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[197];
    uint8_t f0x155_8;
    uint8_t _pad_0x156[66];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af000_32) == 416, "");
struct s_1422af120_32 {
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64;
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[64];
    uint8_t f0x1dc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af120_32) == 477, "");

struct s_1422ae800_0;
struct s_1422ae870_0;
struct s_1422ae870_1;
struct s_1422ae930_1;
struct s_141a2ef40_32;
struct s_140003a10_33;
struct s_140003a10_33;
struct s_1422aed70_0;
struct s_141cad170_56;
struct s_1422ae870_0;
struct s_140088aa0_34;
struct s_1422ae870_0;
struct s_1422aedf0_1;
struct s_14050c330_0;
struct s_1404fbb70_34;

extern uint32_t g_146851390;
extern uint8_t g_146858c8c[];
extern uint8_t g_146858c90[];
extern uint8_t g_146858e00[];
extern uint8_t g_146858e04[];
extern uint8_t g_146858e18[];
extern uint8_t g_146858e1c[];
extern uint8_t g_146858e20[];
extern uint8_t g_146858e24[];
extern uint8_t g_146858e28[];
extern uint8_t g_146858e2c[];
extern uint8_t g_146858e30[];
extern uint8_t g_146858e34[];
extern uint8_t g_146858e38[];
extern uint8_t g_146858e3c[];
extern uint8_t g_146858e40[];
extern uint8_t g_146858e44[];
extern uint8_t g_146858e48[];
extern uint8_t g_146858e4c[];
extern uint8_t g_146858e50[];
extern uint8_t g_146858e54[];
extern uint8_t g_146858e58[];
extern uint8_t g_146858e5c[];
extern uint8_t g_146858e60[];
extern uint8_t g_146858e64[];
extern uint8_t g_146858e68[];
extern uint8_t g_146858e6c[];

void sub_1422ae800(struct s_1422ae800_0 *a1, uint8_t a2, uint64_t a3);
void sub_1422ae830(struct s_1422ae870_0 *a1, struct s_1422aedf0_2 *a2, void *a3);
void sub_1422ae870(struct s_1422ae870_0 *a1, struct s_1422ae870_1 *a2);
void sub_1422ae8f0(struct s_1422aed90_0 *a1, struct s_1422aedf0_2 *a2, void *a3);
void sub_1422ae930(struct s_1422aed90_0 *a1, struct s_1422ae930_1 *a2);
void sub_1422ae980(uint64_t a1, struct s_1422ae980_1 *a2);
void sub_1422aed50(struct s_1422aed50_0 *a1);
void sub_1422aed60(struct s_1422aed60_0 *a1);
void sub_1422aed70(struct s_1422aed70_0 *a1, uint32_t a2);
void sub_1422aed80(struct s_1422aed80_0 *a1, uint32_t a2);
void sub_1422aed90(struct s_1422aed90_0 *a1, struct s_1422aed90_1 *a2);
void sub_1422aedf0(struct s_1422aedf0_0 *a1, struct s_1422aedf0_1 *a2, struct s_1422aedf0_2 *a3, void *a4);
void *sub_1422aeee0(void *a1);
void sub_1422aef20(struct s_1422aef20_0 *a1, void *a2);
void sub_1422aef40(void *a1, void *a2);
void sub_1422aefa0(void *a1, void *a2);
int32_t sub_1422af000(void *a1, void *a2);
void *sub_1422af090(void *a1);
void sub_1422af0d0(void *a1);
uint64_t sub_1422af0e0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af100(uint64_t a1, uint32_t a2);
int32_t sub_1422af120(void *a1, void *a2);
void *sub_1422af170(void *a1);
uint64_t sub_1422af1b0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af1d0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af1f0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af210(uint64_t a1, uint32_t a2);
uint64_t sub_1422af230(uint64_t a1, uint32_t a2);
uint64_t sub_1422af250(uint64_t a1, uint32_t a2);
uint64_t sub_1422af270(uint64_t a1, uint32_t a2);
uint64_t sub_1422af290(uint64_t a1, uint32_t a2);
uint64_t sub_1422af2b0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af2d0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af2f0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af310(uint64_t a1, uint32_t a2);
uint64_t sub_1422af330(uint64_t a1, uint32_t a2);
uint64_t sub_1422af350(uint64_t a1, uint32_t a2);
uint64_t sub_1422af370(uint64_t a1, uint32_t a2);
uint64_t sub_1422af390(uint64_t a1, uint32_t a2);
uint64_t sub_1422af3b0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af3d0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af3f0(uint64_t a1, uint32_t a2);
uint64_t sub_1422af410(uint64_t a1, uint32_t a2);
uint64_t sub_1422af430(uint64_t a1, uint32_t a2);
uint64_t sub_1422af450(uint64_t a1, uint32_t a2);
uint64_t sub_1422af470(uint64_t a1, uint32_t a2);
uint64_t sub_1422af490(uint64_t a1, uint32_t a2);
void sub_1422af4b0(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
