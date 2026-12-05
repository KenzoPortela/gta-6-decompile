#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f1fd30_36 s_140512b00_2
#define s_144f20000_2 s_140512b00_2
#define s_144f1fd30_0 s_140100720_32
#define s_144f1fd30_1 s_140007210_32
#define s_144f1fd30_32 s_140082570_33
#define s_144f1fd30_33 s_1400027a0_34
#define s_144f1fd30_34 s_14001b020_1
#define s_144f1fd30_35 s_140001440_34
#define s_144f1fd30_37 s_140007210_32
#define s_144f1fd30_38 s_142f34250_0
#define s_144f1ff90_32 s_1401329f0_0
#define s_144f20000_3 s_140001440_32
#define s_144f20110_0 s_1400016d0_33

struct s_144f20000_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f20000_0) == 33, "");

struct s_140100720_32;
struct s_140007210_32;
struct s_144f20000_0;
struct s_140512b00_2;
struct s_140001440_32;
struct s_1400016d0_33;

int32_t sub_144f1fd30(struct s_144f1fd30_0 *a1, struct s_144f1fd30_1 *a2);
int8_t sub_144f1ff90(struct s_144f20110_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_144f1ffd0(uint32_t a1, uint8_t a2);
void *sub_144f1ffe0(struct s_144f20110_0 *a1, int32_t a2);
struct s_144f20000_0 *sub_144f20000(struct s_144f20000_0 *a1, uint64_t a2, struct s_144f20000_2 *a3, struct s_144f20000_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
