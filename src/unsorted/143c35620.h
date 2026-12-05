#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143c35620_33 s_14040ca90_36

struct s_143c35620_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint8_t _pad_0x14[100];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t f0x80_8;
    uint8_t _pad_0x81[1];
    uint8_t f0x82_8;
    uint8_t f0x83_8;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    uint64_t f0x88_64;
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c35620_0) == 148, "");
#define s_143c35620_32 class_14625c0a0

struct s_143c35620_0;

int32_t sub_143c35620(struct s_143c35620_0 *a1);

#ifdef __cplusplus
}
#endif
