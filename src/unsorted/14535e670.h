#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14535e670_34 s_140075fa0_33
#define s_14535e7e0_3 s_144f84430_0
#define s_14535ee20_0 s_144f84430_0
#define s_14535e670_3 s_140003340_34
#define s_14535e670_35 s_14001b020_1
#define s_14535e7e0_2 s_140004ce0_1
#define s_14535e7e0_32 s_140001550_32
#define s_14535e7e0_33 s_140003fc0_33
#define s_14535e7e0_34 s_140003a10_33
#define s_14535e7e0_35 s_140003a10_33
#define s_14067aab0_3 s_140034e90_1
#define s_144f84430_0 s_1406bc8a0_32

struct s_14535e670_32 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535e670_32) == 232, "");
struct s_14535e670_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14535e670_33) == 24, "");

struct s_140034e90_1;
struct s_140003340_34;
struct s_140004ce0_1;
struct s_1406bc8a0_32;
struct s_1406bc8a0_32;

void sub_14535e670(void *a1, struct s_14067aab0_3 *a2, uint32_t a3, struct s_14535e670_3 *a4, uint64_t a5);
void sub_14535e7e0(void *a1, int32_t a2, struct s_14535e7e0_2 *a3, struct s_14535e7e0_3 *a4);
void sub_14535ee20(struct s_14535ee20_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
