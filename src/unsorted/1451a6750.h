#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451a72e0_0 s_140008b80_1
#define s_1451a7320_0 s_140008b80_1
#define s_1451a73b0_0 s_140008b80_1
#define s_1451a6750_34 s_14010bb10_0
#define s_1451a6750_32 s_140001550_33
#define s_1451a6750_33 s_1414d8740_0
#define s_1451a6750_36 s_140001440_32
#define s_1451a6750_37 s_14014a8e0_49
#define s_1451a6750_38 s_1401aded0_32
#define s_1451a6750_39 s_140001550_33
#define s_1451a72e0_33 s_140014c60_34
#define s_1451a7320_33 s_140014c60_34

struct s_1451a6750_35 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a6750_35) == 240, "");
struct s_1451a6750_40 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[32];
    uint32_t f0x11c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a6750_40) == 288, "");
struct s_1451a72d0_0 {
    uint8_t _pad_0x0[26];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[11];
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a72d0_0) == 40, "");
struct s_1451a72e0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a72e0_32) == 48, "");
struct s_1451a7320_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint16_t f0x38_16;
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[6];
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451a7320_32) == 67, "");

struct s_1451a72d0_0;
struct s_140008b80_1;
struct s_140008b80_1;
struct s_140008b80_1;

extern uint32_t g_1488cd804;
extern uint8_t g_1488ce3b8[];
extern uint8_t g_1488ce496[];
extern uint8_t g_1489096a4[];
extern uint8_t g_1489096a8[];
extern uint8_t g_1489476b4[];
extern uint8_t g_1489476b8[];

void sub_1451a6750(void);
int32_t sub_1451a72d0(struct s_1451a72d0_0 *a1, uint32_t a2);
uint64_t sub_1451a72e0(struct s_1451a72e0_0 *a1);
int8_t sub_1451a7320(struct s_1451a7320_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
int8_t sub_1451a73b0(struct s_1451a73b0_0 *a1);
int32_t sub_1451a73e0(uint32_t a1);
int32_t sub_1451a7510(void);

#ifdef __cplusplus
}
#endif
