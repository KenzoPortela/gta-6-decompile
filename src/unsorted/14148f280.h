#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14148f3a0_0 s_14148f280_1
#define s_14148f280_32 s_140d8b880_34
#define s_14148f3a0_32 s_14148f280_32
#define s_14148f280_33 s_140088aa0_34
#define s_14148f3a0_33 s_140003ab0_36

struct s_14148f280_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[584];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[3];
    uint64_t f0x254_64;
    uint32_t f0x25c_32;
    uint8_t _pad_0x260[76];
    uint32_t f0x2ac_32;
    uint8_t _pad_0x2b0[8];
    uint64_t f0x2b8_64;
    uint32_t f0x2c0_32;
    uint8_t _pad_0x2c4[108];
    uint8_t f0x330_8;
    uint8_t _pad_0x331[7];
    uint64_t f0x338_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148f280_1) == 832, "");
struct s_14148f330_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148f330_0) == 16, "");

struct class_146537530;
struct s_14148f280_1;
struct s_14148f330_0;
struct s_14148f280_1;

extern uint32_t g_14800a380;

int32_t sub_14148f330(struct s_14148f330_0 *a1);
int32_t sub_14148f350(void);
int32_t sub_14148f370(void);
int32_t sub_14148f3a0(struct s_14148f3a0_0 *a1, struct class_146537530 *a2);

#ifdef __cplusplus
}
#endif
