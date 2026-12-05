#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425ad5e0_0 s_141fbb710_0
#define s_1425ad550_0 s_1425a20b0_0
#define s_141fbb710_0 s_141f8bad0_0
#define s_145867c60_0 s_140ae9680_0

struct s_1425ad550_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425ad550_1) == 10, "");

struct s_1425a20b0_0;
struct s_1425ad550_1;
struct s_141f8bad0_0;
struct s_140ae9680_0;
struct s_145867d70_1;

struct s_1425ad550_0 *sub_1425ad550(struct s_1425ad550_0 *a1, struct s_1425ad550_1 *a2, uint32_t a3);
void sub_1425ad5a0(struct s_145867c60_0 *a1, struct s_145867d70_1 *a2, uint16_t a3);
void sub_1425ad5e0(struct s_1425ad5e0_0 *a1, uint32_t a2);
void *sub_1425ad640(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
