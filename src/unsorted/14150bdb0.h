#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14150bdb0_0 s_14011d5f0_32
#define s_14150bde0_32 s_14001b020_1

struct s_14150bdb0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bdb0_32) == 1096, "");
struct s_14150bdb0_33 {
    uint8_t _pad_0x0[2424];
    uint64_t f0x978_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150bdb0_33) == 2432, "");

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
struct s_14011d5f0_32;

int32_t sub_14150bdb0(struct s_14150bdb0_0 *a1);
int32_t sub_14150bde0(struct s_140054d50_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
