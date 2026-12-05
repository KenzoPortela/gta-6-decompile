#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143dca1a0_0 s_143dca160_0
#define s_143dca2f0_0 s_143dca160_0
#define s_143dca3a0_0 s_140004550_1

struct s_143dca160_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[22];
    uint8_t f0xba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dca160_0) == 187, "");
struct s_143dca3a0_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t f0x58_8;
    uint8_t _pad_0x59[7];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143dca3a0_32) == 100, "");

struct s_143dca160_0;
struct s_143dca160_0;
struct s_143dca160_0;
struct s_140004550_1;

extern uint8_t g_1498457a0;
extern uint8_t g_1498457d8[];

int8_t sub_143dca160(struct s_143dca160_0 *a1);
void sub_143dca1a0(struct s_143dca1a0_0 *a1);
int32_t sub_143dca210(uint32_t a1, void *a2);
uint64_t sub_143dca2f0(struct s_143dca2f0_0 *a1);
void *sub_143dca380(uint8_t a1);
int32_t sub_143dca3a0(struct s_143dca3a0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
