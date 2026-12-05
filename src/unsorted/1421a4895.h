#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1421a4895_0 s_140005a50_0
#define s_1421a499e_1 s_14027aab0_32

struct s_1421a499e_0 {
    uint8_t _pad_0x0[76];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a499e_0) == 92, "");
struct s_1421a5271_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[56];
            uint32_t f0x44_32;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1421a5271_0) == 76, "");

struct s_140005a50_0;
struct s_1421a499e_0;
struct s_14027aab0_32;
struct s_1421a5271_0;

int32_t sub_1421a4895(struct s_1421a4895_0 *a1, void *a2, uint32_t a3);
void sub_1421a499e(struct s_1421a499e_0 *a1, struct s_1421a499e_1 *a2);
int32_t sub_1421a5271(struct s_1421a5271_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
