#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee3c10_0 s_1427c65e0_49
#define s_142ee3d00_0 s_1427c65e0_49
#define s_142ee3d80_0 s_1427c65e0_49
#define s_142ee3b50_32 s_1400df830_33
#define s_142ee3bb0_32 s_1408f8140_37
#define s_142ee3be0_32 s_140067900_33
#define s_142ee3d40_32 s_140096f50_45
#define s_142ee3d80_32 s_140067d10_33
#define s_142ee3d80_33 s_140067900_33
#define s_142ebe5c0_0 s_14095c9d0_1

struct s_142ee3c10_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee3c10_32) == 64, "");

struct s_1408f7ec0_3;
struct s_14095c9d0_1;
struct s_1427c65e0_49;
struct s_1427c65e0_49;
struct s_1427c65e0_49;

int8_t sub_142ee3b40(struct s_142ebe5c0_0 *a1);
int32_t sub_142ee3b50(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_142ee3b80(struct s_1408f7ec0_3 *a1, uint32_t a2);
uint64_t sub_142ee3bb0(void *a1, uint16_t a2, uint32_t a3);
int32_t sub_142ee3be0(void *a1, uint32_t a2);
int32_t sub_142ee3c10(struct s_142ee3c10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
int8_t sub_142ee3d00(struct s_142ee3d00_0 *a1, uint32_t a2);
void *sub_142ee3d40(void *a1, uint16_t a2, uint32_t a3);
void sub_142ee3d80(struct s_142ee3d80_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
