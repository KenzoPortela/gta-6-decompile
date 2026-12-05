#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14487cd00_0 s_140005570_0
#define s_14487d090_32 s_1419a3090_32
#define s_14487cec0_0 s_1419a3090_33
#define s_14487cec0_34 s_1419a32f0_32
#define s_14487cd00_1 s_141c93c50_1
#define s_14487d020_32 s_140521ec0_0
#define s_140e23a90_0 s_140321750_0
#define s_143146ad0_2 s_1400262f0_0
#define s_141c93c50_1 s_1400155c0_1

struct s_14487cec0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487cec0_32) == 41, "");
struct s_14487d090_33 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14487d090_33) == 344, "");
#define s_14487cec0_33 class_1465b2740
#define s_14487d090_0 class_1466867e0

struct class_1466867e0;
struct s_140321750_0;
struct s_1400262f0_0;
struct s_140005570_0;
struct s_1400155c0_1;
struct s_1419a3090_33;

extern uint64_t g_146df2430;

struct class_1466867e0 *sub_14487ccb0(uint64_t a1);
void sub_14487cd00(struct s_14487cd00_0 *a1, struct s_14487cd00_1 *a2, void *a3);
int32_t sub_14487cec0(struct s_14487cec0_0 *a1);
void sub_14487d020(void *a1, void *a2, struct s_140e23a90_0 *a3, struct s_143146ad0_2 *a4);

#ifdef __cplusplus
}
#endif
