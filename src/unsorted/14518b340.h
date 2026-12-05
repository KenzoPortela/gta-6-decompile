#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14518b340_0 s_1402bcf00_0
#define s_14518b340_32 s_14459a030_0
#define s_14518b340_35 s_14459a030_0
#define s_14518b340_37 s_14459a030_0
#define s_14518b340_33 s_140068c00_35
#define s_14518b340_36 s_14518b340_34
#define s_14518b340_38 s_1403d9640_32
#define s_14518b340_39 s_140068c00_35
#define s_14518b5d0_32 s_140068c00_35

struct s_14518b340_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518b340_34) == 32, "");
struct s_14518b340_40 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14518b340_40) == 32, "");

struct s_1402bcf00_0;

uint64_t sub_14518b340(struct s_14518b340_0 *a1, uint64_t a2);
uint64_t sub_14518b5c0(void *a1, uint64_t a2, int32_t a3);
uint64_t sub_14518b5d0(void *a1, uint64_t a2, int32_t a3);

#ifdef __cplusplus
}
#endif
