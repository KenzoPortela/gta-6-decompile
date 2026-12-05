#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141555cd0_1 s_1400016d0_33
#define s_141555cd0_0 s_1406dea10_0
#define s_141555db0_32 s_140014c60_34
#define s_141555dd0_32 s_14002dec0_36
#define s_141555dd0_33 s_14002dec0_36
#define s_141555dd0_34 s_14002dec0_36
#define s_141555ea0_32 s_1400095e0_35
#define s_141555ec0_32 s_140001550_32
#define s_141555ec0_35 s_140003a10_33
#define s_141555ec0_37 s_140001440_32
#define s_141555ec0_38 s_14003eee0_32
#define s_141555ec0_39 s_1400b28f0_35
#define s_141556190_32 s_14003eee0_32
#define s_143b60900_2 s_1400016d0_33

struct s_141555ec0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555ec0_0) == 32, "");
struct s_141555ec0_33 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[72];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[14];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555ec0_33) == 251, "");
struct s_141555ec0_34 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555ec0_34) == 96, "");
struct s_141555ec0_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[48];
    uint8_t f0x78_8;
    uint8_t _pad_0x79[39];
    uint8_t f0xa0_8;
    uint8_t _pad_0xa1[291];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141555ec0_36) == 456, "");
#define s_141555dd0_0 class_14652b910
#define s_1415561c0_32 class_146628a10

struct class_14652bfb0;
struct class_14652c020;
struct s_1406dea10_0;
struct s_1400016d0_33;
#define s_141555dd0_0 class_14652b910
struct class_14652b910;
struct s_141555ec0_0;
struct s_1400016d0_33;

extern uint64_t g_14ab7764c;

int32_t sub_141555cd0(struct s_141555cd0_0 *a1, struct s_141555cd0_1 *a2);
int8_t sub_141555dd0(struct s_141555dd0_0 *a1, void *a2, void *a3);
int8_t sub_141555ec0(struct s_141555ec0_0 *a1);
int32_t sub_141556190(uint32_t a1);
void *sub_1415561c0(void *a1, struct s_143b60900_2 *a2, uint32_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
