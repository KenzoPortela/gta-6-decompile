#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423fc7a0_1 s_140008d40_0
#define s_1423fc7a0_34 s_140008d40_0
#define s_1423fc950_0 s_140367250_0
#define s_1423fc7a0_0 s_140026830_32
#define s_1423fc7a0_33 s_140005030_32
#define s_1423fc950_1 s_1400155c0_1
#define s_140367250_0 s_140003fc0_0

struct s_1423fc7a0_32 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[23];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423fc7a0_32) == 66, "");

struct s_140026830_32;
struct s_140008d40_0;
struct s_140003fc0_0;
struct s_1400155c0_1;

extern uint8_t g_1475a1248;
extern uint8_t g_14a9f72f0[];
extern uint64_t g_14a9f72f8;

int32_t sub_1423fc760(uint32_t a1, uint32_t a2);
int8_t sub_1423fc7a0(struct s_1423fc7a0_0 *a1, struct s_1423fc7a0_1 *a2, uint32_t a3, uint32_t a4);
void sub_1423fc950(struct s_1423fc950_0 *a1, struct s_1423fc950_1 *a2, void *a3);
void sub_1423fcc80(uint32_t a1, uint32_t a2);
void sub_1423fccc0(uint32_t a1);
void sub_1423fccd0(uint32_t a1);
int8_t sub_1423fce10(void);
int8_t sub_1423fce20(uint32_t a1);
int8_t sub_1423fce30(uint32_t a1);

#ifdef __cplusplus
}
#endif
