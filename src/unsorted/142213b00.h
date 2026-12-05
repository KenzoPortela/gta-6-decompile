#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142213b10_0 s_142213a00_0
#define s_142213b60_0 s_142213a00_0
#define s_142213b60_32 s_142213a50_32
#define s_142213b00_0 s_140014c60_34
#define s_142213b40_32 s_14002eb40_36

struct s_142213b40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142213b40_0) == 16, "");

struct s_140014c60_34;
struct s_142213a00_0;
struct s_142213b40_0;
struct s_142213a00_0;

uint64_t sub_142213b00(struct s_142213b00_0 *a1);
uint64_t sub_142213b10(struct s_142213b10_0 *a1, uint64_t a2);
uint64_t sub_142213b40(struct s_142213b40_0 *a1);
void sub_142213b60(struct s_142213b60_0 *a1);
uint64_t sub_142213bc0(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
