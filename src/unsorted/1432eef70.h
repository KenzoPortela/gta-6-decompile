#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1432eef70_1 s_140216c50_0
#define s_1432eef70_2 s_140216c50_0
#define s_1432eef70_34 s_1404be590_36
#define s_1432eef70_32 s_140001550_32
#define s_1432eef70_33 s_140049890_33
#define s_1432eef70_35 s_140003a10_33
#define s_1432eef70_36 s_140003a10_33
#define s_1432eef70_37 s_140049890_33
#define s_1432eef70_38 s_140049890_34
#define s_1432eef70_39 s_140003a10_33

struct s_1432eef70_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[24];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1432eef70_0) == 56, "");

struct s_1432eef70_0;
struct s_140216c50_0;
struct s_140216c50_0;

int8_t sub_1432eef70(struct s_1432eef70_0 *a1, struct s_1432eef70_1 *a2, struct s_1432eef70_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
