#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459616b0_32 s_141ba8980_0
#define s_145961960_0 s_141ba8980_0
#define s_1459616b0_0 s_141c746a0_0
#define s_145961880_0 s_141c746a0_0
#define s_1459616b0_33 s_141c820b0_0
#define s_1459616b0_34 s_141c820b0_0
#define s_1459619b0_0 s_14594db20_0
#define s_1459617f0_32 s_1400189b0_35
#define s_145961960_32 s_1400189b0_35
#define s_14594db20_0 s_140003fc0_0

struct s_1459617f0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459617f0_1) == 32, "");

struct class_1466788e0;
struct class_146680810;
struct class_14668bca0;
struct s_141c746a0_0;
struct s_1459617f0_1;
struct s_141c746a0_0;
struct s_141ba8980_0;
struct s_140003fc0_0;

extern const uint8_t g_14668bca0[];

void sub_1459614c0(struct class_1466788e0 *a1);
void sub_1459616b0(struct s_1459616b0_0 *a1, struct s_1459617f0_1 *a2);
uint64_t sub_1459617b0(void *a1, uint16_t a2);
void *sub_1459617f0(void *a1, struct s_1459617f0_1 *a2);
void sub_145961880(struct s_145961880_0 *a1);
void sub_145961960(struct s_145961960_0 *a1);
void sub_1459619b0(struct s_1459619b0_0 *a1);

#ifdef __cplusplus
}
#endif
