#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458897b0_32 s_1400016d0_33
#define s_145889a60_0 s_1400016d0_33
#define s_145889a60_2 s_1400016d0_33
#define s_1458897b0_1 s_140c8d450_0
#define s_145889cc0_0 s_140c8d450_0
#define s_145889cc0_1 s_140c8d450_0
#define s_145889cc0_35 s_140c8d450_0
#define s_145889cc0_36 s_140c8d450_0
#define s_145889cc0_37 s_140c8d450_0
#define s_145889cc0_38 s_140c8d450_0
#define s_145889440_0 s_141b94730_0
#define s_1458894d0_0 s_141b94730_0
#define s_1458894f0_0 s_141b94730_0
#define s_145889900_0 s_141b94730_0
#define s_145889bb0_0 s_141b94730_0
#define s_1458897b0_33 s_140080b90_33
#define s_145889840_0 s_140196350_32
#define s_145889840_1 s_140001550_33
#define s_1458899e0_0 s_1400df830_33
#define s_1458899e0_1 s_1400df830_33
#define s_145889a60_32 s_140080b90_33
#define s_145889a60_33 s_140080b90_33
#define s_145889a60_34 s_14154fd20_33
#define s_145889a60_35 s_14154fd20_33
#define s_145889bb0_1 s_14018d010_32
#define s_145889cc0_32 s_1401f6780_52
#define s_145889cc0_33 s_14018d010_32
#define s_145889cc0_34 s_140003340_34
#define s_145889cc0_39 s_1401f6780_52

struct s_145889540_0 {
    uint8_t _pad_0x0[4064];
    uint32_t f0xfe0_32;
    uint32_t f0xfe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145889540_0) == 4072, "");
struct s_1458897b0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4056];
    uint32_t f0xfe0_32;
    uint32_t f0xfe4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458897b0_0) == 4072, "");
struct s_145889900_1 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145889900_1) == 228, "");

struct s_141b94730_0;
struct s_141b94730_0;
struct s_141b94730_0;
struct s_141b94730_0;
struct s_145889540_0;
struct s_1458897b0_0;
struct s_140c8d450_0;
struct s_140196350_32;
struct s_140001550_33;
struct s_141b94730_0;
struct s_145889900_1;
struct s_1400df830_33;
struct s_1400df830_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_141b94730_0;
struct s_14018d010_32;
struct s_140c8d450_0;
struct s_140c8d450_0;

extern uint8_t g_14997acc0[];
extern uint8_t g_14997acc8[];
extern uint8_t g_14997acd0[];
extern uint8_t g_14997acd8[];
extern uint8_t g_14997ace0[];
extern uint8_t g_14997ace8[];
extern uint8_t g_14997ad30[];
extern uint8_t g_14997ad38[];
extern uint8_t g_14997ad90[];
extern uint8_t g_14997ad94[];

void sub_145889410(uint32_t a1);
void sub_145889440(struct s_145889440_0 *a1);
uint128_t sub_145889460(void *a1, void *a2);
void sub_1458894d0(struct s_1458894d0_0 *a1, uint32_t a2);
int8_t sub_1458894f0(struct s_1458894f0_0 *a1, uint64_t a2);
struct s_145889540_0 *sub_145889540(struct s_145889540_0 *a1);
void sub_145889670(struct s_1458897b0_1 *a1);
struct s_1458897b0_0 *sub_1458897b0(struct s_1458897b0_0 *a1, struct s_1458897b0_1 *a2);
struct s_145889840_0 *sub_145889840(struct s_145889840_0 *a1, struct s_145889840_1 *a2);
void sub_145889900(struct s_145889900_0 *a1, struct s_145889900_1 *a2);
void *sub_145889970(struct s_141b94730_0 *a1, struct s_141b94730_0 *a2);
void *sub_1458899e0(struct s_1458899e0_0 *a1, struct s_1458899e0_1 *a2);
int8_t sub_145889a60(struct s_145889a60_0 *a1, uint32_t a2, struct s_145889a60_2 *a3, uint32_t a4);
struct s_145889bb0_1 *sub_145889bb0(struct s_145889bb0_0 *a1, struct s_145889bb0_1 *a2);
void sub_145889cc0(struct s_145889cc0_0 *a1, struct s_145889cc0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
