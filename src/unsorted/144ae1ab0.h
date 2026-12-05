#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ae1ca0_0 s_140d837d0_0
#define s_144ae1cf0_0 s_140d837d0_0
#define s_144ae1d40_0 s_140d837d0_0
#define s_144ae1ab0_0 s_140d838b0_32
#define s_144ae1ab0_32 s_140001440_32
#define s_144ae1ab0_33 s_140698950_32
#define s_144ae1ab0_34 s_1401a3360_32
#define s_144ae1ca0_1 s_1401aded0_32
#define s_144ae1d40_32 s_140001550_32
#define s_144ae1d40_33 s_140003fc0_33
#define s_144ae1d40_34 s_140003a10_33
#define s_144ae1d40_35 s_140003a10_33

struct s_144ae1ab0_1 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ae1ab0_1) == 176, "");

struct s_140d838b0_32;
struct s_144ae1ab0_1;
struct s_140d837d0_0;
struct s_1401aded0_32;
struct s_140d837d0_0;
struct s_140d837d0_0;

void sub_144ae1ab0(struct s_144ae1ab0_0 *a1, struct s_144ae1ab0_1 *a2);
void sub_144ae1ca0(struct s_144ae1ca0_0 *a1, struct s_144ae1ca0_1 *a2, uint32_t a3);
void sub_144ae1cf0(struct s_144ae1cf0_0 *a1, uint32_t a2);
void *sub_144ae1d40(struct s_144ae1d40_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
