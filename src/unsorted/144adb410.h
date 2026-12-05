#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144adb410_0 s_1404eb0f0_0
#define s_144adb410_32 s_140006c10_32
#define s_144adb470_32 s_140032130_34
#define s_144adb510_32 s_140001550_32
#define s_144adb510_33 s_140003a10_33
#define s_144adb510_34 s_140003fc0_33
#define s_144adb510_35 s_140003a10_33
#define s_144adb510_36 s_140003a10_33

struct s_144adb470_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[40];
    uint64_t f0x60_64;
    uint8_t _pad_0x68[24];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144adb470_0) == 129, "");

struct class_1466d0f58;
struct s_1404eb0f0_0;
struct s_144adb470_0;

void sub_144adb410(struct s_144adb410_0 *a1);
void sub_144adb460(struct s_144adb470_0 *a1);
void sub_144adb470(struct s_144adb470_0 *a1);

#ifdef __cplusplus
}
#endif
