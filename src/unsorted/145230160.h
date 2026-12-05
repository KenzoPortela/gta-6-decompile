#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145230160_0 s_140070be0_32
#define s_1452303e0_0 s_140070be0_32
#define s_1452303e0_32 s_14002dec0_36
#define s_145230430_32 s_140001550_33
#define s_145230430_33 s_140002320_36
#define s_1452305c0_32 s_1404eb0f0_0

struct s_145230160_32 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint8_t f0x34_8;
    uint8_t _pad_0x35[107];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145230160_32) == 168, "");
struct s_145230160_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145230160_33) == 2352, "");
struct s_1452305c0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[112];
    uint8_t f0x80_8;
    uint8_t f0x81_8;
    uint8_t _pad_0x82[2];
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452305c0_33) == 136, "");

struct s_140070be0_32;
struct s_140070be0_32;

extern uint8_t g_149debc80[];
extern uint8_t g_149debc90[];
extern uint8_t g_149debc94[];
extern uint8_t g_149debc9c[];

void sub_145230160(struct s_145230160_0 *a1);
void sub_1452303e0(struct s_1452303e0_0 *a1, uint64_t a2);
void *sub_145230430(void *a1);
uint64_t sub_1452305c0(void *a1);

#ifdef __cplusplus
}
#endif
