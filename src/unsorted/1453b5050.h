#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b5070_0 s_140901a10_0
#define s_1453b5070_1 s_1453b5050_1
#define s_1453b5070_32 s_14019cdd0_32
#define s_1453b5070_34 s_1400095e0_35
#define s_1453b5140_2 s_140007b80_0
#define s_140901a10_0 s_140003fc0_0

struct s_1453b5050_1 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b5050_1) == 696, "");
#define s_1453b5070_33 class_14633c140

struct class_1465ec2c0;
struct s_1453b5050_1;
struct s_140003fc0_0;
struct s_1453b5050_1;
struct s_140007b80_0;

uint64_t sub_1453b5070(struct s_1453b5070_0 *a1, struct s_1453b5070_1 *a2, uint64_t a3);
uint64_t sub_1453b5140(uint32_t a1, void *a2, struct s_1453b5140_2 *a3);

#ifdef __cplusplus
}
#endif
