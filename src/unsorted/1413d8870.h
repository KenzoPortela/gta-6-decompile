#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413d8870_0 s_140073f60_0
#define s_1413d8870_1 s_140007210_32

struct s_1413d8870_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d8870_32) == 1096, "");
struct s_1413d8870_33 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d8870_33) == 1216, "");

struct s_140073f60_0;
struct s_140007210_32;

int8_t sub_1413d8870(struct s_1413d8870_0 *a1, struct s_1413d8870_1 *a2);

#ifdef __cplusplus
}
#endif
