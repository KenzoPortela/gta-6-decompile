#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430fa230_41 s_14025f410_0
#define s_1430fa230_32 s_140001550_32
#define s_1430fa230_33 s_140001550_33
#define s_1430fa230_34 s_140003a10_33
#define s_1430fa230_35 s_14060c790_0
#define s_1430fa230_36 s_14060c790_0
#define s_1430fa230_37 s_14060c790_0
#define s_1430fa230_38 s_14060c790_0
#define s_1430fa230_40 s_1400ffb50_32
#define s_1430fa230_42 s_140014c20_0
#define s_1430fa230_43 s_140001550_33
#define s_1430fa230_44 s_1402150f0_33
#define s_1430fa230_45 s_140007de0_32
#define s_1430fa230_46 s_140006c10_32
#define s_1430fc1a0_0 s_140003fc0_0
#define s_1430fc1a0_34 s_140073030_34
#define s_1430fc1a0_35 s_1400095e0_32

struct s_1430fa230_39 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[178];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[49];
    uint8_t f0xee_8;
    uint8_t _pad_0xef[37];
    uint8_t f0x114_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fa230_39) == 277, "");
struct s_1430fc1a0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fc1a0_32) == 16, "");
struct s_1430fc1a0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[47];
    uint8_t f0x47_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fc1a0_33) == 72, "");

struct s_140003fc0_0;

extern uint32_t g_147f0d2f0;
extern uint8_t g_147f0d338[];
extern uint32_t g_147f0d33c;
extern uint64_t g_147f0d340;
extern uint8_t g_147f0d348[];
extern uint32_t g_147f0dca8;

void sub_1430fa230(void);
void sub_1430fc150(void);
void sub_1430fc1a0(struct s_1430fc1a0_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
