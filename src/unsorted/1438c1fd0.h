#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1438c1fd0_34 s_14002cd70_0
#define s_1438c1fd0_33 s_1400643a0_34
#define s_1438c1fd0_32 s_141fd8910_0
#define s_1438c1fd0_35 s_140003c30_33
#define s_1438c1fd0_36 s_140014250_35
#define s_1438c1fd0_38 s_1402340c0_33

struct s_1438c1fd0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438c1fd0_0) == 9, "");
struct s_1438c1fd0_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1438c1fd0_37) == 32, "");

struct s_1438c1fd0_0;

uint64_t sub_1438c1fd0(struct s_1438c1fd0_0 *a1);

#ifdef __cplusplus
}
#endif
