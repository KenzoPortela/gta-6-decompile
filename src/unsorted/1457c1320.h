#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457c1550_0 s_1456b4730_0
#define s_1457c1380_0 s_140004ce0_1
#define s_1457c13d0_1 s_1400f9050_37

struct s_1457c13d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[92];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c13d0_32) == 168, "");
struct s_1457c1480_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457c1480_32) == 168, "");
#define s_1457c1320_0 class_14638d570

#define s_1457c1320_0 class_14638d570
struct class_14638d570;
struct s_140004ce0_1;
struct s_1400f9050_37;
struct s_1456b4730_0;

void sub_1457c1320(struct s_1457c1320_0 *a1, uint32_t a2);
uint64_t sub_1457c1380(struct s_1457c1380_0 *a1);
void sub_1457c13d0(void *a1, struct s_1457c13d0_1 *a2, uint32_t a3);
void *sub_1457c1480(void *a1);
struct s_1457c1550_0 *sub_1457c1550(struct s_1457c1550_0 *a1);
void sub_1457c15c0(void);

#ifdef __cplusplus
}
#endif
