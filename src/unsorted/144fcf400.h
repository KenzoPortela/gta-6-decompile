#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fcf400_35 s_14006aa70_0
#define s_144fcf720_0 s_14006aa70_0
#define s_144fcf820_0 s_14006aa70_0
#define s_144fcf400_0 s_14006bfa0_0
#define s_144fcfa70_0 s_14006bfa0_0
#define s_144fcfcd0_0 s_14006bfa0_0
#define s_144fcfa10_0 s_14006d010_1
#define s_144fcf400_36 s_14011d5f0_0
#define s_144fcf820_32 s_14011d5f0_0
#define s_144fcfcd0_33 s_14014a8e0_2
#define s_144fcfcd0_32 s_144ec38c0_33
#define s_144fcf400_32 s_140001550_32
#define s_144fcf400_33 s_1400856c0_33
#define s_144fcf400_34 s_140003a10_33
#define s_144fcf400_37 s_14001b020_1
#define s_144fcf970_1 s_142357a50_3
#define s_144fcfa70_32 s_1400856c0_33
#define s_144fcfa70_34 s_140001440_32
#define s_144fcfa70_36 s_1404ca8a0_34
#define s_144fcfcd0_35 s_140944680_1
#define s_144ec2da0_0 s_14006d010_1

struct s_144fcfa70_35 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fcfa70_35) == 4264, "");
#define s_144fcfa70_33 class_14646fe50
#define s_144fcfcd0_34 class_146544f20

struct s_14006d010_1;
struct s_14006bfa0_0;
struct s_14006aa70_0;
struct s_14006aa70_0;
struct s_142357a50_3;
struct s_14006d010_1;
struct s_14006bfa0_0;
struct s_14006bfa0_0;

void sub_144fcf400(struct s_144fcf400_0 *a1);
uint64_t sub_144fcf720(struct s_144fcf720_0 *a1, void *a2);
uint64_t sub_144fcf820(struct s_144fcf820_0 *a1, void *a2, uint8_t a3);
void sub_144fcf970(struct s_144ec2da0_0 *a1, struct s_144fcf970_1 *a2);
int8_t sub_144fcf9d0(struct s_144ec2da0_0 *a1);
float sub_144fcfa10(struct s_144fcfa10_0 *a1);
void sub_144fcfa70(struct s_144fcfa70_0 *a1);
void sub_144fcfcd0(struct s_144fcfcd0_0 *a1);

#ifdef __cplusplus
}
#endif
