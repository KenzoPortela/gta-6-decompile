#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413aa220_0 s_1400f18a0_0
#define s_1413aa220_33 s_1400f18a0_0
#define s_1413aa220_32 s_140001440_34
#define s_1413ab170_32 s_140003340_34

struct s_1413ab170_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ab170_0) == 32, "");

struct s_1400f18a0_0;
struct s_1413ab170_0;

void sub_1413aa220(struct s_1413aa220_0 *a1, void *a2, void *a3, uint8_t a4);
void sub_1413ab170(struct s_1413ab170_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
