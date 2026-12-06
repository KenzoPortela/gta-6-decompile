#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1417fffd0_0 s_1417fff60_0
#define s_1417fff60_32 s_140001550_32
#define s_1417fff60_33 s_140003a10_33
#define s_1417fff60_34 s_140003fc0_33

struct s_1417fff60_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[40];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417fff60_0) == 84, "");

struct s_1417fff60_0;
struct s_1417fff60_0;

struct s_1417fff60_0 *sub_1417fff30(void);
struct s_1417fff60_0 *sub_1417fff60(struct s_1417fff60_0 *a1);
void sub_1417fffd0(struct s_1417fffd0_0 *a1);

#ifdef __cplusplus
}
#endif
