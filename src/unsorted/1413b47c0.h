#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413b47c0_33 s_140607910_32
#define s_1413b4c70_0 s_140607910_32
#define s_1413b47c0_32 s_140001550_32
#define s_1413b47c0_34 s_140003a10_33
#define s_1413b47c0_35 s_1407d0e40_0
#define s_1413b47c0_36 s_140001140_32
#define s_1413b47c0_40 s_140001140_32
#define s_1413b47c0_41 s_140003a10_33
#define s_1413b47c0_42 s_14089a9f0_32
#define s_1413b4c50_2 s_14007c4d0_32

struct s_1413b47c0_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b47c0_37) == 16, "");
struct s_1413b47c0_38 {
    uint8_t _pad_0x0[456];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b47c0_38) == 464, "");
struct s_1413b47c0_39 {
    uint8_t _pad_0x0[712];
    uint64_t f0x2c8_64;
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b47c0_39) == 728, "");

struct class_1466865e0;
struct s_14007c4d0_32;
struct s_140607910_32;

void sub_1413b4c50(uint64_t a1, uint64_t a2, struct s_1413b4c50_2 *a3);
int8_t sub_1413b4c70(struct s_1413b4c70_0 *a1);

#ifdef __cplusplus
}
#endif
