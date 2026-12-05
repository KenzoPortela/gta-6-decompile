#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453b4300_33 s_14002cd70_0
#define s_1453b45d0_32 s_14002cd70_0
#define s_1453b4650_0 s_14002cd70_0
#define s_1453b49d0_32 s_14002cd70_0
#define s_1453b4650_34 s_14002eb40_47
#define s_1453b49d0_33 s_140038650_32
#define s_1453b4300_0 s_14074c180_0
#define s_1453b45d0_0 s_14074c180_0
#define s_1453b49d0_0 s_14074c180_0
#define s_1453b4300_32 s_140001550_32
#define s_1453b4300_35 s_140234900_34
#define s_1453b4300_37 s_140003a10_33
#define s_1453b4300_38 s_140038110_0
#define s_1453b4300_39 s_140003a10_33
#define s_1453b4650_32 s_140001550_32
#define s_1453b4650_33 s_14002dab0_33
#define s_1453b4650_35 s_140003a10_33
#define s_1453b4650_36 s_140003a10_33
#define s_1453b4650_37 s_1400095e0_35
#define s_1453b4650_38 s_140003a10_33

struct s_1453b4300_34 {
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[31];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b4300_34) == 64, "");
struct s_1453b4300_36 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453b4300_36) == 176, "");

struct s_14074c180_0;
struct s_14074c180_0;
struct s_14002cd70_0;
struct s_14074c180_0;

void sub_1453b4300(struct s_1453b4300_0 *a1);
void sub_1453b45d0(struct s_1453b45d0_0 *a1);
void sub_1453b4650(struct s_1453b4650_0 *a1);
void sub_1453b49d0(struct s_1453b49d0_0 *a1);

#ifdef __cplusplus
}
#endif
