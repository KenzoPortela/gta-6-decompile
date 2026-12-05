#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145a1c500_32 s_1400016d0_33
#define s_145a1c6a0_32 s_1400016d0_33
#define s_145a1c830_0 s_1400016d0_33
#define s_145a1c6a0_33 s_140034e90_1
#define s_145a1c550_32 s_14165d6a0_34
#define s_145a1c6a0_34 s_145726a50_33
#define s_145a1c890_0 s_14598e940_0
#define s_145a1c470_32 s_140003fc0_36
#define s_145a1c550_33 s_1400189b0_35

struct s_145a1c470_0 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[12];
    uint64_t f0x294_64;
    uint8_t _pad_0x29c[60];
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[80];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[48];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145a1c470_0) == 880, "");
#define s_145a1c830_1 class_146333980
#define s_145a1c500_0 class_1463339b0
#define s_145a1c550_0 class_1463339b0
#define s_145a1c420_32 class_146628a10

struct class_146333980;
struct class_1463339b0;
struct s_1400016d0_33;
struct s_14598e940_0;

void sub_145a1c470(struct class_1463339b0 *a1);
void sub_145a1c500(struct class_1463339b0 *a1);
void sub_145a1c550(struct class_1463339b0 *a1);
void sub_145a1c830(struct s_145a1c830_0 *a1, struct class_146333980 *a2);
void sub_145a1c890(struct s_145a1c890_0 *a1);

#ifdef __cplusplus
}
#endif
