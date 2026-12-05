#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459d4340_32 s_140003730_35
#define s_1459d4340_33 s_140014c20_0
#define s_1459d44b0_0 s_1400155c0_1
#define s_1459d4590_1 s_1459d44b0_0
#define s_1459d4590_0 s_140003fc0_0
#define s_1459d4760_0 s_1459d4590_0

struct s_1459d4510_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459d4510_0) == 16, "");

struct class_1461ab7f8;
struct s_1400155c0_1;
struct s_1459d4510_0;
struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_140003fc0_0;

void sub_1459d4340(uint32_t a1, void *a2);
void *sub_1459d44a0(void);
uint64_t sub_1459d44b0(struct s_1459d44b0_0 *a1, void *a2);
void sub_1459d4510(struct s_1459d4510_0 *a1, struct class_1461ab7f8 *a2);
uint64_t sub_1459d4590(struct s_1459d4590_0 *a1, struct s_1459d4590_1 *a2, void *a3);
void sub_1459d4760(struct s_1459d4760_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
