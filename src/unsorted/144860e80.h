#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144861dd0_0 s_1400016d0_33
#define s_1448616b0_33 s_14007d850_1
#define s_1448619a0_0 s_140003340_34
#define s_144861b60_0 s_1401b6170_1
#define s_144861c20_0 s_140001830_35
#define s_144861dd0_32 s_140006c10_32
#define s_14195b690_1 s_140322280_0

struct s_1448616b0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448616b0_32) == 40, "");
struct s_1448619c0_0 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
    uint16_t f0x182_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448619c0_0) == 388, "");
struct s_144861bd0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861bd0_32) == 40, "");
struct s_144861c40_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861c40_32) == 40, "");
struct s_144861cb0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861cb0_32) == 40, "");
struct s_144861d10_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861d10_32) == 40, "");
struct s_144861d50_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861d50_32) == 40, "");
struct s_144861d90_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144861d90_32) == 40, "");

struct class_146629a40;
struct s_140322280_0;
struct s_142aaa9e0_1;
struct s_140003340_34;
struct s_1448619c0_0;
struct s_1401b6170_1;
struct s_140001830_35;
struct s_1400016d0_33;

extern uint8_t g_14aaec2e8[];
extern uint8_t g_14aaec3d8[];
extern uint8_t g_14aaec3e2[];
extern uint8_t g_14aaec3e8[];
extern uint32_t g_14aaec478;
extern uint32_t g_14aaec648;
extern uint32_t g_14aaec818;
extern uint32_t g_14aaec9e8;
extern uint32_t g_14aaecbb8;
extern uint32_t g_14aaecd88;
extern uint32_t g_14aaecf58;
extern uint32_t g_14aaed128;
extern uint32_t g_14aaed2f8;
extern uint32_t g_14aaed4c8;
extern uint32_t g_14aaed698;
extern uint32_t g_14aaed868;
extern uint32_t g_14aaeda38;
extern uint32_t g_14aaedc08;
extern uint32_t g_14aaeddd8;
extern uint32_t g_14aaedfa8;
extern uint32_t g_14aaee178;
extern uint32_t g_14aaee348;
extern uint32_t g_14aaee518;
extern uint32_t g_14aaee6e8;
extern uint32_t g_14aaee8b8;
extern uint32_t g_14aaeea88;
extern uint32_t g_14aaeec58;
extern uint32_t g_14aaeee28;
extern uint32_t g_14aaeeff8;
extern uint32_t g_14aaef1c8;
extern uint32_t g_14aaef398;
extern uint32_t g_14aaef568;
extern uint32_t g_14aaef738;
extern uint32_t g_14aaef908;
extern uint32_t g_14aaefad8;
extern uint32_t g_14aaefca8;
extern uint32_t g_14aaf2f68;
extern uint32_t g_14aaf2f78;

void sub_144860e80(uint64_t a1, uint32_t a2);
void sub_144860ea0(uint32_t a1, uint64_t a2);
void sub_144860f40(void);
int32_t sub_1448616b0(void *a1, struct s_142aaa9e0_1 *a2);
void sub_1448619a0(struct s_1448619a0_0 *a1, struct s_14195b690_1 *a2, uint32_t a3);
void sub_1448619c0(struct s_1448619c0_0 *a1, struct s_144861b60_0 *a2);
void sub_144861b60(struct s_144861b60_0 *a1, void *a2);
void sub_144861b70(void *a1, void *a2);
void *sub_144861b80(void *a1, void *a2);
void sub_144861ba0(void *a1, uint32_t a2);
void sub_144861bd0(void *a1);
struct s_144861c20_0 *sub_144861c20(struct s_144861c20_0 *a1);
int32_t sub_144861c40(uint32_t a1);
void sub_144861cb0(uint32_t a1);
uint64_t sub_144861d10(uint32_t a1);
int32_t sub_144861d50(uint32_t a1);
void *sub_144861d90(uint32_t a1);
void sub_144861dd0(struct s_144861dd0_0 *a1);
int32_t sub_144861e40(uint32_t a1, uint8_t a2, uint32_t a3);
uint64_t sub_144862020(struct class_146629a40 *a1, uint32_t a2);
int8_t sub_144862110(void);
void sub_1448623c0(uint8_t a1, uint8_t a2, uint8_t a3);
void sub_144862400(uint32_t a1);
void sub_144862410(uint32_t a1, uint64_t a2, void *a3);
void sub_1448624b0(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
