#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142581760_0 s_14256c880_0
#define s_142581760_1 s_1400155c0_1
#define s_142581a70_2 s_140003fc0_0
#define s_1425828f0_0 s_142581a70_2
#define s_142581a70_3 s_140003fc0_0
#define s_142582010_2 s_140003fc0_0
#define s_142582010_32 s_142582010_2
#define s_142582600_0 s_142582010_2
#define s_142582010_3 s_140003fc0_0
#define s_142582010_33 s_142581a70_0
#define s_1425827f0_32 s_140145b90_0
#define s_14256c880_0 s_140003fc0_0

struct s_142581a70_0 {
    uint8_t _pad_0x0[80];
    uint16_t f0x50_16;
    uint16_t f0x52_16;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142581a70_0) == 96, "");
struct s_1425827f0_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425827f0_0) == 16, "");

struct s_140003fc0_0;
struct s_1400155c0_1;
struct s_142581a70_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1425827f0_0;
struct s_140003fc0_0;

int8_t sub_142580a80(void *a1, void *a2, void *a3);
void sub_142581760(struct s_142581760_0 *a1, struct s_142581760_1 *a2, void *a3);
uint64_t sub_142581a70(struct s_142581a70_0 *a1, uint32_t a2, struct s_142581a70_2 *a3, struct s_142581a70_3 *a4);
uint64_t sub_142582010(uint64_t a1, uint32_t a2, struct s_142582010_2 *a3, struct s_142582010_3 *a4);
void sub_142582600(struct s_142582600_0 *a1, uint32_t a2);
void sub_1425827f0(struct s_1425827f0_0 *a1, uint16_t a2);
void sub_1425828f0(struct s_1425828f0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
