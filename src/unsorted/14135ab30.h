#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135ab30_0 s_140030170_0
#define s_14135adb0_0 s_14046adc0_0
#define s_14135b100_0 s_14046adc0_0
#define s_14135b100_1 s_140f5d370_32

struct s_14135adb0_1 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[51];
    uint8_t f0xfb_8;
    uint8_t f0xfc_8;
    uint8_t f0xfd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135adb0_1) == 254, "");

struct s_140f5dd90_0;
struct s_140030170_0;
struct s_14046adc0_0;
struct s_14135adb0_1;
struct s_14046adc0_0;
struct s_140f5d370_32;

void sub_14135ab30(struct s_14135ab30_0 *a1, struct s_140f5dd90_0 *a2);
void sub_14135adb0(struct s_14135adb0_0 *a1, struct s_14135adb0_1 *a2);
void sub_14135b100(struct s_14135b100_0 *a1, struct s_14135b100_1 *a2);

#ifdef __cplusplus
}
#endif
