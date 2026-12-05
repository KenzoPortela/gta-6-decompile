#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145365950_32 s_140115100_35
#define s_145365950_1 s_140007210_32
#define s_145365950_3 s_145365950_2
#define s_145365b70_0 s_145365950_2
#define s_145365950_33 s_140066dc0_40
#define s_145365950_34 s_145365950_33
#define s_145365b70_32 s_145365950_33
#define s_145365950_35 s_14033ded0_1

struct s_145365950_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[10];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145365950_0) == 35, "");
struct s_145365950_2 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[64];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145365950_2) == 144, "");

struct s_145365950_0;
struct s_140007210_32;
struct s_145365950_2;
struct s_145365950_2;
struct s_145365950_2;

void sub_145365950(struct s_145365950_0 *a1, struct s_145365950_1 *a2, struct s_145365950_2 *a3, struct s_145365950_3 *a4);
void sub_145365b70(struct s_145365b70_0 *a1, uint16_t a2, void *a3);

#ifdef __cplusplus
}
#endif
