#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14289fa50_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14289fa50_0) == 24, "");

struct s_14289fa50_0;

extern const uint8_t g_1467513a8[];
extern const uint8_t g_1467513d4[];
extern uint8_t g_1478b25d4;
extern uint64_t g_1478b2c30;
extern uint16_t g_1478b2c3b;
extern uint8_t g_1478b2c3d;
extern uint32_t g_1478b2c88;
extern uint32_t g_1478b2cb8;
extern uint32_t g_1478b2cbc;
extern uint32_t g_1478b2cc0;
extern uint32_t g_1478b2cc4;

int8_t sub_14289fa50(struct s_14289fa50_0 *a1);
void sub_14289fc20(void);
__regs_t sub_14289fc60(void);
int32_t sub_14289fd50(void);
uint64_t sub_14289fd90(void);
int32_t sub_14289fdc0(void);
int32_t sub_14289fe20(void);
int32_t sub_14289fe80(void);
int32_t sub_14289fec0(void);
void sub_14289ff00(void);
int32_t sub_14289ff30(void);
uint64_t sub_1428a0040(void);
uint64_t sub_1428a0090(void);
uint64_t sub_1428a00b0(void);
int32_t sub_1428a00f0(uint8_t a1);
int32_t sub_1428a0120(uint8_t a1);
int32_t sub_1428a0140(void);
int32_t sub_1428a01b0(void);
void sub_1428a0280(void *a1);
int8_t sub_1428a02f0(void);

#ifdef __cplusplus
}
#endif
