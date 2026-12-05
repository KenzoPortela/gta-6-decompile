#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414ea320_32 s_1400016d0_33
#define s_1414ea370_32 s_1400016d0_33
#define s_1414ea620_0 s_140a12300_0
#define s_1414ea5e0_0 s_140762e30_33
#define s_1414ea6b0_32 s_1403c7870_38

struct s_1414ea6b0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414ea6b0_0) == 24, "");
#define s_1414ea320_0 class_1463fc300
#define s_1414ea370_0 class_1463fc300

struct class_1463fc300;
struct s_140762e30_33;
struct s_140a12300_0;
struct s_1414ea6b0_0;

void sub_1414ea320(struct class_1463fc300 *a1);
void sub_1414ea370(struct class_1463fc300 *a1);
uint128_t sub_1414ea5e0(struct s_1414ea5e0_0 *a1, void *a2);
int8_t sub_1414ea620(struct s_1414ea620_0 *a1, void *a2);
int32_t sub_1414ea6b0(struct s_1414ea6b0_0 *a1, void *a2, uint128_t a3, void *a4);
int32_t sub_1414ea850(void *a1, void *a2, uint128_t a3, void *a4);

#ifdef __cplusplus
}
#endif
