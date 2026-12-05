#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413904e0_0 s_140001440_32
#define s_141390510_33 s_140003340_34
#define s_141390510_34 s_140003340_34
#define s_1413905b0_0 s_140803780_0

struct s_141390510_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390510_0) == 128, "");
struct s_141390510_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141390510_32) == 72, "");

struct s_140001440_32;
struct s_141390510_0;
struct s_140803780_0;

int32_t sub_1413904e0(struct s_1413904e0_0 *a1);
int8_t sub_141390510(struct s_141390510_0 *a1);
int8_t sub_141390580(struct s_1413905b0_0 *a1, uint16_t a2);
int8_t sub_141390590(struct s_1413905b0_0 *a1, uint16_t a2);
int8_t sub_1413905b0(struct s_1413905b0_0 *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
