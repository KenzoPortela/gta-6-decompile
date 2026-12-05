#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423ad9a0_0 s_1423ad7c0_0
#define s_1423adab0_0 s_1423ad7c0_0
#define s_1423adcd0_0 s_1423ad7c0_0
#define s_1423add70_0 s_1423ad7c0_0
#define s_1423adab0_32 s_1407db570_33
#define s_1423adcd0_1 s_1423adab0_1
#define s_1423addb0_0 s_140003fc0_0

struct s_1423ada50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423ada50_0) == 19, "");
struct s_1423adab0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423adab0_1) == 19, "");

struct s_1423ad7c0_0;
struct s_1423ada50_0;
struct s_1423ad7c0_0;
struct s_1423adab0_1;
struct s_1423ad7c0_0;
struct s_1423adab0_1;
struct s_1423ad7c0_0;
struct s_140003fc0_0;

void sub_1423ad9a0(struct s_1423ad9a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7);
struct s_1423ada50_0 *sub_1423ada50(struct s_1423ada50_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6);
void sub_1423adab0(struct s_1423adab0_0 *a1, struct s_1423adab0_1 *a2, uint64_t a3);
int32_t sub_1423adcd0(struct s_1423adcd0_0 *a1, struct s_1423adcd0_1 *a2);
void sub_1423add70(struct s_1423add70_0 *a1, uint32_t a2);
void sub_1423addb0(struct s_1423addb0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
