#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456a9c60_32 s_1456a9680_32
#define s_1456a9b50_0 s_140151590_0
#define s_1456a9be0_0 s_1401516f0_0
#define s_1456a9be0_1 s_140007210_32
#define s_1456a9c60_33 s_14001b020_1

struct s_1456a9c40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9c40_0) == 16, "");
struct s_1456a9c60_1 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456a9c60_1) == 736, "");
#define s_1456a9d00_0 class_146529090
#define s_1456a9ca0_32 class_146628a10

struct class_146529090;
struct s_140151590_0;
struct s_1401516f0_0;
struct s_140007210_32;
struct s_1456a9c40_0;
struct s_1456a9c60_1;
#define s_1456a9d00_0 class_146529090
struct class_146529090;

uint64_t sub_1456a9b50(struct s_1456a9b50_0 *a1, uint32_t a2, struct s_1456a9d00_0 *a3);
void sub_1456a9be0(struct s_1456a9be0_0 *a1, struct s_1456a9be0_1 *a2);
void sub_1456a9c40(struct s_1456a9c40_0 *a1, uint64_t a2);
void sub_1456a9c60(int32_t a1, struct s_1456a9c60_1 *a2, uint64_t a3);
uint64_t sub_1456a9ca0(struct s_1456a9d00_0 *a1);
void sub_1456a9d00(struct s_1456a9d00_0 *a1);

#ifdef __cplusplus
}
#endif
