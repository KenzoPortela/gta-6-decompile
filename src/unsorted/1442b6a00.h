#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442b6a00_32 s_140001440_32
#define s_1442b6a00_34 s_14018d010_32
#define s_1442b6a80_32 s_140001440_32
#define s_1442b6ac0_1 s_143605980_36
#define s_1442b6ac0_32 s_140001550_32
#define s_1442b6ac0_33 s_140003a10_33
#define s_1442b6ac0_34 s_140003a10_33
#define s_1442b6b90_32 s_140001550_32
#define s_1442b6b90_33 s_140003a10_33
#define s_1442b6b90_34 s_140003a10_33
#define s_145392fe0_0 s_14041fe40_0

struct s_1442b6a00_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b6a00_33) == 7864, "");

struct class_1465cefa0;
struct s_143605980_36;
struct s_14041fe40_0;

void sub_1442b6ac0(struct s_145392fe0_0 *a1, struct s_1442b6ac0_1 *a2);
void sub_1442b6b90(struct s_145392fe0_0 *a1);

#ifdef __cplusplus
}
#endif
