#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14221fdb0_32 s_140015a90_0
#define s_14221fdb0_0 s_140015a90_32
#define s_14221ff50_0 s_140015a90_32
#define s_142220080_0 s_140015a90_32
#define s_1422200b0_0 s_140015a90_32
#define s_142220270_0 s_140015a90_32
#define s_140eefdf0_0 s_140eefd00_0

struct s_1422203a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint32_t f0x1_32;
            uint8_t _pad_0x5[3];
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422203a0_1) == 8, "");

struct s_140eefd00_0;
struct s_1413b9050_0;
struct s_140015a90_32;
struct s_140015a90_32;
struct s_140015a90_32;
struct s_140015a90_32;
struct s_140015a90_32;
struct s_1422203a0_1;

extern const uint8_t g_14618bff0[];

int32_t sub_14221fd80(struct s_140eefdf0_0 *a1);
int32_t sub_14221fdb0(struct s_14221fdb0_0 *a1, uint32_t a2);
int32_t sub_14221ff50(struct s_14221ff50_0 *a1, uint32_t a2);
void sub_142220080(struct s_142220080_0 *a1, uint16_t a2);
void sub_1422200b0(struct s_1422200b0_0 *a1);
void sub_142220270(struct s_142220270_0 *a1);
int32_t sub_142220300(struct s_1413b9050_0 *a1);
int32_t sub_142220310(uint64_t a1);
int32_t sub_142220330(struct s_1422203a0_1 *a1, void *a2, int32_t a3, uint32_t a4);
int32_t sub_1422203a0(void *a1, struct s_1422203a0_1 *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);
void sub_1422208d0(void *a1, void *a2, uint32_t a3, void *a4);
int32_t sub_142220910(uint32_t a1, uint32_t a2);
void *sub_142220920(uint32_t a1, void *a2, uint32_t a3, void *a4);
int32_t sub_142220940(uint64_t a1, uint32_t a2, void *a3, uint32_t a4, uint64_t a5);
int32_t sub_142220960(void *a1, void *a2, uint64_t a3);
uint64_t sub_1422209f0(uint32_t a1, void *a2, uint32_t a3, void *a4);
int32_t sub_142220a20(uint64_t a1);
int32_t sub_142220a30(uint32_t a1, uint32_t a2);
int32_t sub_142220a50(void *a1, void *a2, int32_t a3, int32_t a4);
void sub_142220c90(void *a1, void *a2, uint64_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
