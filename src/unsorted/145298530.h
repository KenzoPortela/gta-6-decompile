#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145298530_0 s_140062b50_0
#define s_145298530_32 s_14025f330_0
#define s_145298530_34 s_14025f330_0
#define s_145298950_0 s_140007340_32

struct s_145298530_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[180];
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[47];
    uint8_t f0xec_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145298530_33) == 237, "");

struct s_140062b50_0;
struct s_140007340_32;

uint64_t sub_145298530(struct s_145298530_0 *a1, int32_t a2, uint64_t a3, void *a4);
int8_t sub_145298950(struct s_145298950_0 *a1, uint16_t a2);
int32_t sub_145298990(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
