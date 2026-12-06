#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442afd10_16 s_140001440_32
#define s_1442afd50_0 s_140067900_33
#define s_1442afe10_34 s_1442afd50_0
#define s_1442afd50_33 s_140005030_32
#define s_1442afe10_32 s_140001440_32
#define s_1442afe10_35 s_140005030_32

struct s_1442afd50_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442afd50_32) == 18, "");
struct s_1442afe10_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442afe10_33) == 18, "");
#define s_1442afe10_0 class_1465d0a80

struct class_1465d0a80;
struct s_140001440_32;
struct s_140067900_33;

uint64_t sub_1442afd50(struct s_1442afd50_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1442afe10(struct class_1465d0a80 *a1);

#ifdef __cplusplus
}
#endif
