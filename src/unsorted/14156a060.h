#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14156a060_1 s_140008d40_0
#define s_14156a170_1 s_140008d40_0
#define s_14156a350_1 s_140008d40_0
#define s_14156a660_0 s_140008d40_0
#define s_14156a790_0 s_140008d40_0
#define s_14156a060_32 s_140337170_32
#define s_14156a060_0 s_1406f0c70_34
#define s_14156a170_0 s_1406f5e70_0
#define s_14156a350_0 s_1406f5e70_0
#define s_14156abb0_32 s_140001440_34
#define s_14156abb0_33 s_140036ff0_33

struct s_14156abb0_0 {
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[48];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14156abb0_0) == 124, "");

struct s_1406f0c70_34;
struct s_140008d40_0;
struct s_1406f5e70_0;
struct s_140008d40_0;
struct s_1406f5e70_0;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_140008d40_0;
struct s_14156abb0_0;

float sub_14156a060(struct s_14156a060_0 *a1, struct s_14156a060_1 *a2);
void sub_14156a170(struct s_14156a170_0 *a1, struct s_14156a170_1 *a2);
int8_t sub_14156a350(struct s_14156a350_0 *a1, struct s_14156a350_1 *a2);
uint64_t sub_14156a660(struct s_14156a660_0 *a1, void *a2);
void sub_14156a790(struct s_14156a790_0 *a1, void *a2, void *a3);
uint64_t sub_14156abb0(struct s_14156abb0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
