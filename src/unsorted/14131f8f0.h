#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131fa60_0 s_1401b13b0_0
#define s_14131f8f0_1 s_140535b00_33
#define s_14131f8f0_33 s_140003730_35
#define s_14131f8f0_34 s_140003730_35
#define s_14131f8f0_35 s_140001440_34
#define s_14131f8f0_36 s_140001440_34
#define s_140535b00_33 s_140001440_32

struct s_14131f8f0_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131f8f0_32) == 152, "");

struct s_140001440_32;
struct s_1401b13b0_0;

int32_t sub_14131f8f0(struct s_14131fa60_0 *a1, struct s_14131f8f0_1 *a2);
int8_t sub_14131fa60(struct s_14131fa60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
