#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a65650_33 s_1459617f0_1
#define s_145a65650_34 s_1459617f0_32
#define s_145a65650_0 s_1403113f0_0
#define s_145a65650_32 s_1401bc750_32
#define s_145a65840_32 s_140001830_35
#define s_145a65870_32 s_140001830_35
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144edefa0_0 s_140062d40_0

struct s_145a65650_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a65650_1) == 144, "");

struct class_1466788e0;
struct class_14668bca0;
struct s_14003bdc0_0;
struct s_140062d40_0;
struct s_1459617f0_1;
struct s_1403113f0_0;
struct s_145a65650_1;

extern const v256_t g_146181c20;
extern const uint8_t g_1466788e0[];
extern uint64_t g_149e461c8;

uint64_t sub_145a65640(struct s_145a65650_0 *a1, struct s_145a65650_1 *a2);
struct class_1466788e0 *sub_145a65650(struct s_145a65650_0 *a1, struct s_145a65650_1 *a2);
void sub_145a65820(void *a1, struct s_1459617f0_1 *a2);
uint64_t sub_145a65830(struct s_144edefa0_0 *a1);
void sub_145a65840(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void sub_145a65870(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
